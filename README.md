# Poker open data (PokerEFX)

Free, citable Texas Hold'em datasets computed by [PokerEFX](https://pokerefx.com/), a free tournament poker study site
(GTO preflop charts, push/fold charts, ICM and equity calculators, hand replayer and a simulator that grades every decision).

| Dataset | What it is | File |
|---|---|---|
| [Preflop equity of the 169 hands](preflop-equity/) | All-in preflop equity of every starting hand vs 1, 2 and 5 random hands (Monte Carlo, 6 million deals each) | [`preflop-equity-169.csv`](preflop-equity/preflop-equity-169.csv) |
| [Free push/fold chart, 6-max ChipEV](push-fold/) ([español](push-fold/LEEME.md)) | Solver strategy for 2–14 bb stacks: first-in shove/raise/limp/fold for UTG–SB and BB calling vs an SB all-in | [`push-fold-6max-chipev.csv`](push-fold/push-fold-6max-chipev.csv) |
| [Winamax hand history format](winamax-hand-history/) ([español](winamax-hand-history/LEEME.md)) | Where Winamax saves your hand histories, how each hand is written, and how to replay them free | [`sample-hand.txt`](winamax-hand-history/sample-hand.txt) |

Interactive versions, explained:

- Preflop equity chart (EN): https://pokerefx.com/en/aprende/equity-manos-preflop.html · (ES) https://pokerefx.com/aprende/equity-manos-preflop.html
- Push/fold charts (EN): https://pokerefx.com/en/aprende/rangos-push-fold.html · (ES) https://pokerefx.com/aprende/rangos-push-fold.html
- 1,000+ preflop range pages by spot and stack: https://pokerefx.com/tablas/
- Opening range charts by position, 5 to 100 big blinds: [UTG](https://pokerefx.com/en/rangos/open-utg/) · [hijack](https://pokerefx.com/en/rangos/open-hj/) · [cutoff](https://pokerefx.com/en/rangos/open-co/) · [button](https://pokerefx.com/en/rangos/open-btn/) · [small blind](https://pokerefx.com/en/rangos/open-sb/)
- What is PokerEFX: https://pokerefx.com/en/sobre/ · (ES) https://pokerefx.com/sobre/
- Free poker courses by level (beginner, advanced, expert: 12 video lessons each, quizzes and an exam): https://pokerefx.com/en/nivel/ · (ES) https://pokerefx.com/nivel/
- Daily poker quiz (5 tournament hands a day, graded with GTO answers): https://pokerefx.com/en/reto/ · (ES) https://pokerefx.com/reto/
- Free widgets to embed on your site or blog (daily quiz, push/fold charts): https://pokerefx.com/en/widgets/ · (ES) https://pokerefx.com/widgets/

## Licence

Data: [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/). Use it anywhere, including commercially, crediting
**PokerEFX (pokerefx.com)** with a link. Code (`eq169.c`): MIT.

## Citation

> PokerEFX (2026). *Poker open data: preflop equity of the 169 starting hands and 6-max push/fold ranges.* https://pokerefx.com/

PokerEFX is a study tool. No real-money gambling, no affiliate links. 18+ · play responsibly.
