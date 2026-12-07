# Loop Stepper

A small tool for learning C loops. Pick a while, do-while, for or nested for example, or paste your own C program, and step through it one line at a time. It marks the exact part of the code running, shows each condition check with the real values filled in, highlights variables as they change, and builds the output as it prints.

Built for NCE 131 (C programming) at GCTU, Chapter 4: decisions and loops.

## Use it

Open `index.html` in any browser. There is nothing to install.

If GitHub Pages is turned on for this repo (Settings, Pages, deploy from the `main` branch), it also runs at:
`https://phil-g-m21.github.io/loopstepper/`

- **Next step / Back** or the left and right arrow keys move one step
- **Play** steps on its own; Space pauses
- **Edit code** lets you change or paste code, then **Run**
- If your code uses `scanf`, type the input values in the box first (for example `5 10`)

## See the difference between the loops

Open while, do-while or for and change `n = 3` to `n = 0`, then press Run.

| Loop | Checks the condition | Fewest runs | Best for |
|---|---|---|---|
| `while` | Before the body | 0 | Unknown number of repeats, like reading until 0 |
| `do-while` | After the body | 1 | Menus and input checks that must run once |
| `for` | Before the body | 0 | A known count, like 1 to n |

With `n = 0`, while and for print nothing. do-while still prints `1`, because it runs the body before it checks.

## What it understands

Supported: `int`, `char`, `float`, `double` and `bool` variables, `if` / `else`, `while`, `do-while`, `for`, `break`, `continue`, `printf`, `scanf`, `putchar`, `puts`.

Not yet: arrays, pointers, `switch`, and functions other than `main`.

It also explains common mistakes in plain words: a missing `&` in `scanf`, a variable used before it has a value, a missing semicolon, `%d` and `%f` mixed up in `printf`, and infinite loops.

## Examples

The `examples` folder has the C programs used in the tool and in the nested loops video:

| File | What it shows |
|---|---|
| `while_sum.c` | Print 1 to n and their sum with while |
| `do_while_sum.c` | The same with do-while |
| `for_sum.c` | The same with for |
| `nested_times_table.c` | 3 x 5 times table with nested for |
| `bus_seats.c` | Seat labels A1 to D5, a char outer loop |
| `number_staircase.c` | Inner loop limit that grows with the row |
| `pyramid.c` | Two inner loops: spaces, then stars |
| `quiz_totals.c` | Real use: each student's quiz total, with a reset |

Compile any of them with:

```
gcc -Wall -o prog examples/for_sum.c
./prog
```
