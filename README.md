# Konata Say in C

A beginner C command-line program that displays a message in a speech bubble alongside character art loaded from a text file.

## Requirements

- GCC or another C compiler
- A terminal that supports UTF-8 characters

## Project files

```text
anime-say-c/
├── main.c
├── konata.txt
└── README.md
```

Keep `konata.txt` in the same directory as the program.

## Compile

```bash
gcc -Wall -Wextra main.c -o anime-say
```

## Run

Pass a message as an argument:

```bash
./anime-say "Hello from C!"
```

Or run the program without an argument and type a message when prompted:

```bash
./anime-say
```

## Artwork
https://emojicombos.com/konata
