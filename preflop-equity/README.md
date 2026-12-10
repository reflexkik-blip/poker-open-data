# Preflop equity of the 169 Texas Hold'em starting hands

All-in preflop equity (share of the pot, ties split) of every starting hand against **1, 2 and 5 uniformly random hands**.
Monte Carlo simulation, **6,000,000 deals per hand and opponent count** (standard error below 0.03 points), using the
seven-card evaluator from [PokerEFX](https://pokerefx.com/). Source: [`eq169.c`](eq169.c).

Full chart, heat map and analysis: **https://pokerefx.com/en/aprende/equity-manos-preflop.html**
(Spanish: https://pokerefx.com/aprende/equity-manos-preflop.html)

## File

`preflop-equity-169.csv` — columns `hand,vs1,vs2,vs5` (percent). Hands use the usual notation: `AKs` suited, `AKo` offsuit, `77` pair.

## Key numbers

- AA wins 85.2% against one random hand, 73.4% against two and 49.2% against five.
- The worst hand is 32o (32.3%); 72o wins 34.6%.
- 90 of the 169 hands are favourites (over 50%) heads-up against a random hand.
- Being suited adds about 2.7 points of equity on average (1.7 to 3.7 depending on the hand).

## Top 20

| # | Hand | vs 1 | vs 2 | vs 5 |
|---|---|---|---|---|
| 1 | AA | 85.2% | 73.4% | 49.2% |
| 2 | KK | 82.4% | 68.9% | 43.0% |
| 3 | QQ | 79.9% | 64.9% | 37.9% |
| 4 | JJ | 77.4% | 61.2% | 33.5% |
| 5 | TT | 75.0% | 57.6% | 29.9% |
| 6 | 99 | 72.1% | 53.6% | 26.6% |
| 7 | 88 | 69.2% | 50.0% | 24.0% |
| 8 | AKs | 67.1% | 50.7% | 31.1% |
| 9 | 77 | 66.3% | 46.5% | 21.9% |
| 10 | AQs | 66.2% | 49.4% | 29.3% |
| 11 | AJs | 65.4% | 48.2% | 27.9% |
| 12 | AKo | 65.3% | 48.2% | 27.9% |
| 13 | ATs | 64.6% | 47.1% | 26.7% |
| 14 | AQo | 64.5% | 46.8% | 25.9% |
| 15 | AJo | 63.6% | 45.5% | 24.4% |
| 16 | KQs | 63.4% | 47.1% | 28.3% |
| 17 | 66 | 63.3% | 43.2% | 20.1% |
| 18 | A9s | 62.8% | 44.6% | 24.1% |
| 19 | ATo | 62.7% | 44.3% | 23.0% |
| 20 | KJs | 62.6% | 45.9% | 26.9% |

## Bottom 10

| # | Hand | vs 1 | vs 2 | vs 5 |
|---|---|---|---|---|
| 160 | 73o | 36.6% | 22.5% | 9.9% |
| 161 | 53o | 36.3% | 23.4% | 11.4% |
| 162 | 63o | 36.1% | 22.8% | 10.5% |
| 163 | 32s | 36.0% | 23.9% | 13.1% |
| 164 | 43o | 35.1% | 22.5% | 10.8% |
| 165 | 72o | 34.6% | 20.5% | 8.6% |
| 166 | 52o | 34.3% | 21.5% | 10.0% |
| 167 | 62o | 34.1% | 20.7% | 9.1% |
| 168 | 42o | 33.2% | 20.7% | 9.6% |
| 169 | 32o | 32.3% | 19.7% | 8.9% |

## Rebuild

```
cc -O3 -o eq169 eq169.c   # needs eqx.c (7-card evaluator) next to it
./eq169 6000000 > eq169.txt
```

Licence: data CC BY 4.0 (credit PokerEFX, https://pokerefx.com/), code MIT.
