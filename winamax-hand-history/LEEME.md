# Historial de manos de Winamax: dónde están los archivos y cómo verlos gratis en un replayer

[English](README.md)

Winamax guarda cada mano que juegas en texto plano. Aquí tienes dónde están esos archivos, cómo se escribe una mano
y cómo volver a verla gratis en un replayer de manos. La [mano de ejemplo](sample-hand.txt) es inventada (jugadores
ficticios); aquí no se publica ninguna mano real.

## Dónde guarda Winamax tus historiales (Windows)

```
%APPDATA%\winamax\documents\accounts\<tu nick>\history\
```

Un archivo `.txt` por mesa o torneo, por ejemplo `20261201_Sample MTT(123)_real_holdem_no-limit.txt`.
Los que llevan `summary` en el nombre traen el resultado del torneo (puesto, premio), no las manos.

## Cómo se escribe una mano

| Parte | Ejemplo | Qué te dice |
|---|---|---|
| Cabecera | `Winamax Poker - Tournament "Sample MTT" buyIn: 9€ + 1€ level: 8 - HandId: #0-0-0 - Holdem no limit (400/200/400) - 2026/12/01 21:30:00 UTC` | Juego, buy-in, nivel de ciegas, número de mano y hora. Las ciegas van como **(ante/ciega pequeña/ciega grande)** |
| Mesa | `Table: 'Sample MTT(1)#001' 6-max (real money) Seat #4 is the button` | Jugadores por mesa y asiento del botón |
| Asientos | `Seat 4: Hero (12500)` | Fichas al empezar la mano; en torneos con recompensa se añade `, 25€ bounty` |
| `*** ANTE/BLINDS ***` | `Eva posts ante 400` | Apuestas obligatorias |
| Tus cartas | `Dealt to Hero [Ah Qd]` | Solo las tuyas |
| Calles | `*** PRE-FLOP ***`, `*** FLOP *** [Qs 7h 2c]`, `*** TURN *** [Qs 7h 2c][Kd]`, `*** RIVER *** [Qs 7h 2c Kd][3s]` | Una línea por acción: `folds` (pasa), `checks`, `calls 500` (iguala), `bets 800` (apuesta), `raises 500 to 900` (sube), `... and is all-in` |
| `*** SHOW DOWN ***` | `Eva shows [7d 7s] (Three of a kind : 7)` | Cartas enseñadas y quién se lleva el bote |
| `*** SUMMARY ***` | `Total pot 8000 \| No rake`, `Board: [Qs 7h 2c Kd 3s]` | Bote, mesa y resultado de cada asiento |

Ojo: `raises 500 to 900` significa que el jugador sube 500 sobre la apuesta anterior y su apuesta total es 900.

## Ver tus manos de Winamax gratis

- **El replayer de Winamax** (en tu cuenta de la web de Winamax): sirve para revisar una mano que jugaste allí.
- **[Replayer de manos de PokerEFX](https://pokerefx.com/replayer/)** ([English](https://pokerefx.com/en/replayer/)): pega una mano o el
  `.txt` entero. Funciona en tu navegador (no se sube nada), enseña las fichas o las ciegas grandes, avanza calle a calle
  y también lee historiales de PokerStars, GGPoker, 888poker, partypoker y ACR/WPN. Gratis y sin registro.

Pruébalo con [sample-hand.txt](sample-hand.txt): abre el archivo, cópialo entero y pégalo en el replayer.

## Licencia

Texto y ejemplo: [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/), citando a **PokerEFX (pokerefx.com)**.
Winamax es una marca de su dueño; PokerEFX es independiente y no tiene relación con Winamax. +18 · juega con responsabilidad.
