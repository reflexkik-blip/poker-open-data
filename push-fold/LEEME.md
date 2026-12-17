# Tabla push/fold gratis para torneos de póker (de 2 a 14 ciegas)

English version: [README.md](README.md)

Con qué manos ir all-in desde cada posición cuando te quedan pocas ciegas, calculado con el solver CFR de
[PokerEFX](https://pokerefx.com/): mesa de 6, ciegas 0,5/1 con ante de 1 ciega, en fichas (sin ICM). Se puede usar y descargar
gratis ([CSV](push-fold-6max-chipev.csv), CC BY 4.0).

**Tabla interactiva, con versiones de ICM, burbuja y PKO: https://pokerefx.com/aprende/rangos-push-fold.html**

## Cómo se lee

Todos se han retirado hasta ti. `A8o+` es A8 de distinto palo y todos los ases de distinto palo mejores. `s` es del mismo palo y
`o` de distinto palo. El solver mezcla acciones con algunas manos; aquí cada mano lleva su **acción más frecuente**, así que las
del borde son decisiones ajustadas. Desde 8 ciegas, la ciega pequeña también sube o limpea con algunas.

### 5 ciegas

| Posición | % all-in | All-in con | Subir o limpear con |
|---|---|---|---|
| UTG | 32% | 22+, A2s+, K5s+, Q8s+, J8s+, T8s+, 98s, A2o+, K9o+, QTo+, JTo | - |
| HJ | 37% | 22+, A2s+, K4s+, K2s, Q6s+, J7s+, T7s+, 97s+, A2o+, K7o+, Q9o+, JTo | - |
| CO | 43% | 22+, A2s+, K2s+, Q4s+, J6s+, T7s+, 97s+, 87s, 76s, A2o+, K5o+, Q8o+, J9o+, T9o | - |
| BTN | 52% | 22+, A2s+, K2s+, Q2s+, J4s+, T6s+, 96s+, 87s, 76s, A2o+, K2o+, Q6o+, J8o+, T8o+, 98o | - |
| SB | 82% | 22+, A2s+, K2s+, Q2s+, J2s+, T2s+, 92s+, 82s+, 73s+, 63s+, 53s+, 43s, A2o+, K2o+, Q2o+, J2o+, T2o+, 95o+, 85o+, 75o+, 65o | - |

La ciega grande paga el all-in de la pequeña con 82%: 22+, A2s+, K2s+, Q2s+, J2s+, T2s+, 92s+, 82s+, 73s+, 63s+, 53s+, 43s, A2o+, K2o+, Q2o+, J2o+, T2o+, 95o+, 85o+, 75o+, 65o.

### 6 ciegas

| Posición | % all-in | All-in con | Subir o limpear con |
|---|---|---|---|
| UTG | 30% | 22+, A2s+, K5s+, Q9s+, J9s+, T8s+, 98s, 87s, A3o+, KTo+, QTo+, JTo | - |
| HJ | 34% | 22+, A2s+, K3s+, Q7s+, J8s+, T7s+, 98s, 76s, A2o+, K9o+, QTo+, JTo | - |
| CO | 41% | 22+, A2s+, K2s+, Q5s+, J7s+, T7s+, 97s+, 87s, 76s, A2o+, K6o+, Q9o+, J9o+, T9o | - |
| BTN | 49% | 22+, A2s+, K2s+, Q2s+, J5s+, T7s+, 97s+, 86s+, 76s, A2o+, K2o+, Q7o+, J8o+, T9o | - |
| SB | 80% | 22+, A2s+, K2s+, Q2s+, J2s+, T2s+, 92s+, 84s+, 73s+, 63s+, 53s+, 43s, A2o+, K2o+, Q2o+, J2o+, T3o+, 95o+, 86o+, 75o+, 65o | - |

La ciega grande paga el all-in de la pequeña con 75%: 22+, A2s+, K2s+, Q2s+, J2s+, T2s+, 92s+, 84s+, 74s+, 64s+, 54s, A2o+, K2o+, Q2o+, J2o+, T4o+, 96o+, 86o+, 76o.

### 8 ciegas

| Posición | % all-in | All-in con | Subir o limpear con |
|---|---|---|---|
| UTG | 25% | 22+, A2s+, K9s+, Q9s+, J9s+, T8s+, 98s, A5o+, KTo+, QJo | - |
| HJ | 31% | 22+, A2s+, K6s+, Q9s+, J8s+, T8s+, 97s+, 87s, A2o+, KTo+, QTo+, JTo | - |
| CO | 35% | 22+, A2s+, K3s+, Q7s+, J8s+, T7s+, 97s+, 87s, A2o+, K8o+, QTo+, JTo | - |
| BTN | 46% | 22+, A2s+, K2s+, Q5s+, Q3s, J6s+, T7s+, 96s+, 87s, 75s+, 65s, A2o+, K3o+, Q8o+, J9o+, T9o | - |
| SB | 75% | JJ+, 99-22, A2s+, K2s+, Q2s+, J2s+, T8s+, T6s-T2s, 93s+, 84s+, 73s+, 63s+, 52s+, 43s, A2o+, K2o+, Q2o+, J2o+, T6o+, 96o+, 86o+, 76o, 65o | TT, T7s, 92s, 83s, T5o-T4o |

La ciega grande paga el all-in de la pequeña con 62%: 22+, A2s+, K2s+, Q2s+, J2s+, T4s+, 96s+, 85s+, A2o+, K2o+, Q2o+, J5o+, T7o+, 97o+.

### 10 ciegas

| Posición | % all-in | All-in con | Subir o limpear con |
|---|---|---|---|
| UTG | 22% | 22+, A2s+, K9s+, Q9s+, J9s+, T8s+, 98s, A8o+, KTo+, QJo | - |
| HJ | 29% | 22+, A2s+, K7s+, Q9s+, J8s+, T8s+, 98s, 87s, A4o+, KTo+, QTo+, JTo | - |
| CO | 32% | 22+, A2s+, K5s+, Q9s+, J8s+, T8s+, 97s+, 86s+, 76s, A2o+, KTo+, QTo+, JTo | - |
| BTN | 43% | 22+, A2s+, K2s+, Q4s+, J7s+, T7s+, 96s+, 86s+, 75s+, 65s, A2o+, K5o+, Q9o+, J9o+, T9o | - |
| SB | 59% | 77, 44-22, A2s+, K2s+, Q2s+, J8s+, J6s-J2s, T5s-T4s, 96s-95s, 84s+, 74s+, 63s+, 52s+, 43s, A2o+, K2o+, Q2o+, J7o+, T8o+, 97o+, 87o, 76o, 65o | 88+, 66-55, J7s, T6s+, T3s-T2s, 97s+, 94s-92s, 83s-82s, 73s, J6o-J2o, T7o-T3o, 96o-95o, 86o-85o |

La ciega grande paga el all-in de la pequeña con 53%: 22+, A2s+, K2s+, Q2s+, J5s+, T6s+, 96s+, 86s+, A2o+, K2o+, Q5o+, J8o+, T8o+, 98o.

## Porcentaje de manos que se juegan (all-in, subida o limp)

| Ciegas | UTG | HJ | CO | BTN | SB |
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

## Cerca de la burbuja, paga con menos manos

Estos rangos cuentan fichas, no premios. Cerca del dinero o en una mesa final, perder tu stack cuesta más de lo que ganas al
doblarlo, así que se paga con menos manos. Ahí usa la [calculadora ICM](https://pokerefx.com/calculadoras/icm/) y las tablas de
burbuja.

Licencia: CC BY 4.0. Cita **PokerEFX (https://pokerefx.com/)**. Para poner la tabla en tu web: https://pokerefx.com/widgets/

PokerEFX es una herramienta de estudio: sin dinero real ni enlaces de afiliado. +18 · juega con responsabilidad.
