# Free push/fold chart for poker tournaments (2 to 14 big blinds)

Spanish version: [LEEME.md](LEEME.md)

Which hands to move all-in with from each position when you are short-stacked, computed with the
[PokerEFX](https://pokerefx.com/en/) CFR solver: 6-max, blinds 0.5/1 with a 1 bb ante, chip EV (no ICM). Free to use and
to download ([CSV](push-fold-6max-chipev.csv), CC BY 4.0).

**Interactive chart, with ICM, bubble and PKO versions: https://pokerefx.com/en/aprende/rangos-push-fold.html**

## How to read it

Everyone has folded to you. `A8o+` means A8 offsuit and every better offsuit ace. `s` is suited, `o` is offsuit. The solver
mixes some hands; here each hand shows its **most frequent action**, so hands at the edge are close decisions. From 8 bb the
small blind also raises or limps some hands.

### 5 big blinds

| Position | % all-in | All-in with | Raise or limp with |
|---|---|---|---|
| UTG | 32% | 22+, A2s+, K5s+, Q8s+, J8s+, T8s+, 98s, A2o+, K9o+, QTo+, JTo | - |
| HJ | 37% | 22+, A2s+, K4s+, K2s, Q6s+, J7s+, T7s+, 97s+, A2o+, K7o+, Q9o+, JTo | - |
| CO | 43% | 22+, A2s+, K2s+, Q4s+, J6s+, T7s+, 97s+, 87s, 76s, A2o+, K5o+, Q8o+, J9o+, T9o | - |
| BTN | 52% | 22+, A2s+, K2s+, Q2s+, J4s+, T6s+, 96s+, 87s, 76s, A2o+, K2o+, Q6o+, J8o+, T8o+, 98o | - |
| SB | 82% | 22+, A2s+, K2s+, Q2s+, J2s+, T2s+, 92s+, 82s+, 73s+, 63s+, 53s+, 43s, A2o+, K2o+, Q2o+, J2o+, T2o+, 95o+, 85o+, 75o+, 65o | - |

Big blind calls a small blind all-in with 82%: 22+, A2s+, K2s+, Q2s+, J2s+, T2s+, 92s+, 82s+, 73s+, 63s+, 53s+, 43s, A2o+, K2o+, Q2o+, J2o+, T2o+, 95o+, 85o+, 75o+, 65o.

### 6 big blinds

| Position | % all-in | All-in with | Raise or limp with |
|---|---|---|---|
| UTG | 30% | 22+, A2s+, K5s+, Q9s+, J9s+, T8s+, 98s, 87s, A3o+, KTo+, QTo+, JTo | - |
| HJ | 34% | 22+, A2s+, K3s+, Q7s+, J8s+, T7s+, 98s, 76s, A2o+, K9o+, QTo+, JTo | - |
| CO | 41% | 22+, A2s+, K2s+, Q5s+, J7s+, T7s+, 97s+, 87s, 76s, A2o+, K6o+, Q9o+, J9o+, T9o | - |
| BTN | 49% | 22+, A2s+, K2s+, Q2s+, J5s+, T7s+, 97s+, 86s+, 76s, A2o+, K2o+, Q7o+, J8o+, T9o | - |
| SB | 80% | 22+, A2s+, K2s+, Q2s+, J2s+, T2s+, 92s+, 84s+, 73s+, 63s+, 53s+, 43s, A2o+, K2o+, Q2o+, J2o+, T3o+, 95o+, 86o+, 75o+, 65o | - |

Big blind calls a small blind all-in with 75%: 22+, A2s+, K2s+, Q2s+, J2s+, T2s+, 92s+, 84s+, 74s+, 64s+, 54s, A2o+, K2o+, Q2o+, J2o+, T4o+, 96o+, 86o+, 76o.

### 8 big blinds

| Position | % all-in | All-in with | Raise or limp with |
|---|---|---|---|
| UTG | 25% | 22+, A2s+, K9s+, Q9s+, J9s+, T8s+, 98s, A5o+, KTo+, QJo | - |
| HJ | 31% | 22+, A2s+, K6s+, Q9s+, J8s+, T8s+, 97s+, 87s, A2o+, KTo+, QTo+, JTo | - |
| CO | 35% | 22+, A2s+, K3s+, Q7s+, J8s+, T7s+, 97s+, 87s, A2o+, K8o+, QTo+, JTo | - |
| BTN | 46% | 22+, A2s+, K2s+, Q5s+, Q3s, J6s+, T7s+, 96s+, 87s, 75s+, 65s, A2o+, K3o+, Q8o+, J9o+, T9o | - |
| SB | 75% | JJ+, 99-22, A2s+, K2s+, Q2s+, J2s+, T8s+, T6s-T2s, 93s+, 84s+, 73s+, 63s+, 52s+, 43s, A2o+, K2o+, Q2o+, J2o+, T6o+, 96o+, 86o+, 76o, 65o | TT, T7s, 92s, 83s, T5o-T4o |

Big blind calls a small blind all-in with 62%: 22+, A2s+, K2s+, Q2s+, J2s+, T4s+, 96s+, 85s+, A2o+, K2o+, Q2o+, J5o+, T7o+, 97o+.

### 10 big blinds

| Position | % all-in | All-in with | Raise or limp with |
|---|---|---|---|
| UTG | 22% | 22+, A2s+, K9s+, Q9s+, J9s+, T8s+, 98s, A8o+, KTo+, QJo | - |
| HJ | 29% | 22+, A2s+, K7s+, Q9s+, J8s+, T8s+, 98s, 87s, A4o+, KTo+, QTo+, JTo | - |
| CO | 32% | 22+, A2s+, K5s+, Q9s+, J8s+, T8s+, 97s+, 86s+, 76s, A2o+, KTo+, QTo+, JTo | - |
| BTN | 43% | 22+, A2s+, K2s+, Q4s+, J7s+, T7s+, 96s+, 86s+, 75s+, 65s, A2o+, K5o+, Q9o+, J9o+, T9o | - |
| SB | 59% | 77, 44-22, A2s+, K2s+, Q2s+, J8s+, J6s-J2s, T5s-T4s, 96s-95s, 84s+, 74s+, 63s+, 52s+, 43s, A2o+, K2o+, Q2o+, J7o+, T8o+, 97o+, 87o, 76o, 65o | 88+, 66-55, J7s, T6s+, T3s-T2s, 97s+, 94s-92s, 83s-82s, 73s, J6o-J2o, T7o-T3o, 96o-95o, 86o-85o |

Big blind calls a small blind all-in with 53%: 22+, A2s+, K2s+, Q2s+, J5s+, T6s+, 96s+, 86s+, A2o+, K2o+, Q5o+, J8o+, T8o+, 98o.

## Share of hands played first in (all-in, raise or limp)

| Stack | UTG | HJ | CO | BTN | SB |
|---|---|---|---|---|---|
| 2 bb | 100% | 100% | 100% | 98% | 100% |
| 3 bb | 89% | 90% | 90% | 89% | 95% |
| 4 bb | 39% | 42% | 49% | 69% | 86% |
| 5 bb | 32% | 37% | 43% | 52% | 82% |
| 6 bb | 30% | 34% | 41% | 49% | 80% |
| 7 bb | 27% | 32% | 37% | 48% | 77% |
| 8 bb | 25% | 31% | 35% | 46% | 78% |
| 9 bb | 23% | 28% | 34% | 44% | 79% |
| 10 bb | 22% | 29% | 32% | 43% | 81% |
| 12 bb | 21% | 24% | 31% | 39% | 83% |
| 14 bb | 20% | 24% | 30% | 38% | 86% |

## Near the bubble, play tighter calls

These ranges count chips, not prize money. Close to the money or at a final table, losing your stack costs more than doubling
it wins, so calling ranges shrink. Use an [ICM calculator](https://pokerefx.com/en/calculadoras/icm/) and the bubble charts
instead.

## Data file

`push-fold-6max-chipev.csv` has the columns `stack_bb,spot,hand,action`. `spot` is `UTG first in` to `SB first in` (everyone
folded to you) or `BB vs SB all-in`. `action` is `all-in`, `raise`, `limp`, `call` or `fold`. Every spot also has its own page
under https://pokerefx.com/en/tablas/

Licence: CC BY 4.0. Credit **PokerEFX (https://pokerefx.com/)**. To put the live chart on your own site:
https://pokerefx.com/en/widgets/

PokerEFX is a study tool: no real-money gambling, no affiliate links. 18+ · play responsibly.
