# Scrabble Score (CS50)

A small C program (CS50-style) that computes and compares Scrabble-like scores for two players based on their input names/words.

## Description

The program:
- Prompts two players for their words/names.
- Converts input to uppercase.
- Uses a predefined letter-value table (A–Z) to calculate the total score for each player.
- Compares the totals and prints whether **Player 1 wins**, **Player 2 wins**, or **Tie**.

This was implemented as an exercise from Harvard's CS50 problem set.

## How it works (brief)

- A `char` array defines letters `A` to `Z`.
- A parallel `int` array defines the corresponding points for each letter.
- The input strings are converted to uppercase.
- For each character in the input, the program finds the matching letter and adds its point value to the player’s total.
- At the end it prints the result.

## Files

scrabble.c # main source file (this program)
README.md

markdown
Copy code

## Requirements

- C compiler (e.g., `gcc` or `clang`)
- CS50 library header (`cs50.h`) if you use CS50's helper functions. If you don't have the CS50 library, replace `get_string` with standard C input (e.g., `fgets`) or compile with the CS50 library installed.

## Compile & Run

If you're using the CS50 environment (or `make` configured):

```bash
make scrabble
./scrabble
Or, compile with gcc/clang (if you have the CS50 library installed):

bash
Copy code
clang -o scrabble scrabble.c -lcs50
./scrabble
If you remove CS50 functions, compile normally:

bash
Copy code
gcc -o scrabble scrabble.c
./scrabble
Usage Example
shell
Copy code
$ ./scrabble
player 1: hello
player 2: world
Player 2 wins!

Author
OMAR ALMUGHAWISH 
