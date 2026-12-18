# Winamax hand history format: where the files are and how to replay them for free

[Español](LEEME.md)

Winamax saves every hand you play as plain text. This page explains where those files are, how a hand is written
and how to watch it again in a free hand replayer. The [sample hand](sample-hand.txt) is made up (fictional players);
no real hands are published here.

## Where Winamax keeps your hand histories (Windows)

```
%APPDATA%\winamax\documents\accounts\<your nickname>\history\
```

One `.txt` file per table or tournament, for example `20261201_Sample MTT(123)_real_holdem_no-limit.txt`.
Files whose name contains `summary` hold the tournament result (finish, prize), not the hands.

## How a hand is written

| Part | Example | What it tells you |
|---|---|---|
| Header | `Winamax Poker - Tournament "Sample MTT" buyIn: 9€ + 1€ level: 8 - HandId: #0-0-0 - Holdem no limit (400/200/400) - 2026/12/01 21:30:00 UTC` | Game, buy-in, blind level, hand id and time. Blinds are written **(ante/small blind/big blind)** |
| Table | `Table: 'Sample MTT(1)#001' 6-max (real money) Seat #4 is the button` | Table size and button seat |
| Seats | `Seat 4: Hero (12500)` | Starting stack in chips; bounty tournaments add `, 25€ bounty` |
| `*** ANTE/BLINDS ***` | `Eva posts ante 400` | Forced bets |
| Hole cards | `Dealt to Hero [Ah Qd]` | Only your own cards |
| Streets | `*** PRE-FLOP ***`, `*** FLOP *** [Qs 7h 2c]`, `*** TURN *** [Qs 7h 2c][Kd]`, `*** RIVER *** [Qs 7h 2c Kd][3s]` | One line per action: `folds`, `checks`, `calls 500`, `bets 800`, `raises 500 to 900`, `... and is all-in` |
| `*** SHOW DOWN ***` | `Eva shows [7d 7s] (Three of a kind : 7)` | Cards shown and who collected the pot |
| `*** SUMMARY ***` | `Total pot 8000 \| No rake`, `Board: [Qs 7h 2c Kd 3s]` | Pot, board and result per seat |

Note: `raises 500 to 900` means the player added 500 to the previous bet and the total bet is 900.

## Replay your Winamax hands for free

- **Winamax's own replayer** (in your account on the Winamax website): good for checking a single hand you played there.
- **[PokerEFX hand replayer](https://pokerefx.com/en/replayer/)** ([español](https://pokerefx.com/replayer/)): paste one hand or the whole
  `.txt` file. It runs in your browser (nothing is uploaded), shows stacks in chips or big blinds, lets you move street by street
  and also reads PokerStars, GGPoker, 888poker, partypoker and ACR/WPN histories. Free, no sign-up.

Try it with [sample-hand.txt](sample-hand.txt): open the file, copy everything and paste it into the replayer.

## Licence

Text and sample: [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/), crediting **PokerEFX (pokerefx.com)**.
Winamax is a trademark of its owner; PokerEFX is independent and not affiliated with it. 18+ · play responsibly.
