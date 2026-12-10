// Equity of each of the 169 starting hands vs N uniformly random hands (all-in preflop, ties split). Monte Carlo.
#include <stdio.h>
#include <stdlib.h>
#include "eqx.c"

int main(int argc, char **argv){
  long S = atol(argv[1]);
  int opps[3] = {1, 2, 5};
  init();
  const char *R = "23456789TJQKA";
  uint64_t seed = 0x9E3779B97F4A7C15ULL;
  for(int a=12;a>=0;a--) for(int b=12;b>=0;b--){
    int suited = a>b, pair = a==b;
    if(a<b) { /* offsuit stored as a<b row-col swap */ }
    int hi = a>b?a:b, lo = a>b?b:a;
    if(!pair && a<b) suited = 0; // lower triangle = offsuit
    if(!pair && a>b) suited = 1;
    int c0 = hi*4+0, c1 = lo*4 + (pair ? 1 : (suited ? 0 : 1));
    printf("%c%c%s", R[hi], R[lo], pair ? "" : (suited ? "s" : "o"));
    for(int k=0;k<3;k++){
      int n = opps[k];
      double win = 0;
      for(long it=0; it<S; it++){
        uint64_t used = (1ULL<<c0)|(1ULL<<c1);
        int cards[16]; int m=0;
        while(m < 2*n+5){ int c = rnd(&seed)%52; if(used>>c&1) continue; used|=1ULL<<c; cards[m++]=c; }
        int h[7]; h[0]=c0; h[1]=c1; for(int i=0;i<5;i++) h[2+i]=cards[2*n+i];
        int me = eval7(h), best = me, ties = 1;
        for(int p=0;p<n;p++){
          int o[7]; o[0]=cards[2*p]; o[1]=cards[2*p+1]; for(int i=0;i<5;i++) o[2+i]=cards[2*n+i];
          int v = eval7(o);
          if(v > best){ best = v; break; }
          if(v == me) ties++;
        }
        if(best == me) win += 1.0/ties;
      }
      printf(" %.2f", 100.0*win/S);
    }
    printf("\n"); fflush(stdout);
  }
  return 0;
}
