#include <stdint.h>
static int straightHigh[8192], top5[8192], top3[8192], top2[8192], top1r[8192], popc[8192];
static void init(){
  for(int m=0;m<8192;m++){
    popc[m]=__builtin_popcount(m);
    int sh=0;
    for(int hi=12;hi>=4;hi--){ int need=0x1f<<(hi-4); if((m&need)==need){sh=hi;break;} }
    if(!sh && (m&0x100f)==0x100f) sh=3;
    straightHigh[m]=sh;
    int c=0,t5=0,t3=0,t2=0,t1=-1;
    for(int r=12;r>=0;r--) if(m>>r&1){ c++; if(c==1)t1=r; if(c<=2)t2|=1<<r; if(c<=3)t3|=1<<r; if(c<=5)t5|=1<<r; }
    top5[m]=t5;top3[m]=t3;top2[m]=t2;top1r[m]=t1<0?0:t1;
  }
}
static inline int eval7(const int *c){
  int sm[4]={0,0,0,0}; unsigned char cnt[13]={0};
  for(int i=0;i<7;i++){int r=c[i]>>2,s=c[i]&3; sm[s]|=1<<r; cnt[r]++;}
  for(int s=0;s<4;s++) if(popc[sm[s]]>=5){ int sh=straightHigh[sm[s]]; if(sh) return (8<<20)|sh; return (5<<20)|top5[sm[s]]; }
  int rm=sm[0]|sm[1]|sm[2]|sm[3];
  int q=-1,t1=-1,t2=-1,p1=-1,p2=-1;
  for(int r=12;r>=0;r--){ int k=cnt[r]; if(k==4)q=r; else if(k==3){ if(t1<0)t1=r; else if(t2<0)t2=r;} else if(k==2){ if(p1<0)p1=r; else if(p2<0)p2=r; } }
  if(q>=0){ int k=top1r[rm&~(1<<q)]; return (7<<20)|(q<<4)|k; }
  if(t1>=0 && (t2>=0||p1>=0)){ int k = t2>p1?t2:p1; return (6<<20)|(t1<<4)|k; }
  int sh=straightHigh[rm]; if(sh) return (4<<20)|sh;
  if(t1>=0) return (3<<20)|(t1<<13)|top2[rm&~(1<<t1)];
  if(p1>=0&&p2>=0){ int k=top1r[rm&~(1<<p1)&~(1<<p2)]; return (2<<20)|(p1<<8)|(p2<<4)|k; }
  if(p1>=0) return (1<<20)|(p1<<13)|top3[rm&~(1<<p1)];
  return top5[rm];
}
static inline uint64_t rnd(uint64_t *s){ uint64_t x=*s; x^=x>>12; x^=x<<25; x^=x>>27; *s=x; return x*0x2545F4914F6CDD1DULL; }

static int ready=0;
/* Exact all-in equity for specific hole cards. np players, hole[2*np], nb known board cards.
   out[p] = share of the pot (ties split). Enumerates every completion of the board. */
void eqx(int np, const int *hole, int nb, const int *board, double *out){
  if(!ready){ init(); ready=1; }
  uint64_t used=0; for(int i=0;i<2*np;i++) used|=1ULL<<hole[i]; for(int i=0;i<nb;i++) used|=1ULL<<board[i];
  int rest[52], nr=0; for(int c=0;c<52;c++) if(!(used>>c&1)) rest[nr++]=c;
  int k=5-nb; for(int p=0;p<np;p++) out[p]=0;
  int idx[5]={0,1,2,3,4}; long tot=0; int cards[7]; int b[5];
  for(int i=0;i<nb;i++) b[i]=board[i];
  if(k==0){ idx[0]=0; }
  while(1){
    for(int i=0;i<k;i++) b[nb+i]=rest[idx[i]];
    int best=-1, v[9], nw=0;
    for(int p=0;p<np;p++){ cards[0]=hole[2*p]; cards[1]=hole[2*p+1]; for(int i=0;i<5;i++) cards[2+i]=b[i]; v[p]=eval7(cards); if(v[p]>best) best=v[p]; }
    for(int p=0;p<np;p++) if(v[p]==best) nw++;
    for(int p=0;p<np;p++) if(v[p]==best) out[p]+=1.0/nw;
    tot++;
    if(k==0) break;
    int i=k-1; while(i>=0 && idx[i]==nr-k+i) i--; if(i<0) break; idx[i]++; for(int j=i+1;j<k;j++) idx[j]=idx[j-1]+1;
  }
  for(int p=0;p<np;p++) out[p]/=tot;
}
