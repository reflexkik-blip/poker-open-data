# Push/fold ranges for 6-max tournaments (ChipEV)

Solver strategy for short stacks (2 to 14 big blinds), computed with the [PokerEFX](https://pokerefx.com/) CFR solver:
6-max, blinds 0.5/1 with a 1 bb ante, chip EV (no ICM). For each hand the file gives the **most frequent action**
(mixed strategies are rounded to their main action).

Interactive charts with all positions, stacks and ICM / bubble / PKO versions: **https://pokerefx.com/en/aprende/rangos-push-fold.html**
(Spanish: https://pokerefx.com/aprende/rangos-push-fold.html) · every spot has its own page under https://pokerefx.com/tablas/

## File

`push-fold-6max-chipev.csv` — columns `stack_bb,spot,hand,action`.
`spot` is `UTG first in` … `SB first in` (everyone folded to you) or `BB vs SB all-in`. `action` is `all-in`, `raise`,
`limp`, `call` or `fold`.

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

Licence: CC BY 4.0. Credit **PokerEFX (https://pokerefx.com/)**. Embed the live chart on your site: https://pokerefx.com/embed/push-fold/
