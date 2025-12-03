Falling Numbers Game

A simple terminal-based reaction game written in C.
A random number falls from the top of the screen, and your goal is to press the matching number key before it hits the ground.
Each successful catch increases your score; missing a number costs you a life.

 How to Play

A single digit (0–9) appears at a random horizontal position.

It falls one row every 400 ms.

Press the number key before it reaches the bottom.

Correct press → +1 score

Missed number → lose 1 life

You start with 3 lives

Game ends when lives reach 0

 Example Gameplay
        7

Score: 3  |  Lives: 2
Press the number before it hits the ground!

⚙️ Requirements

This version uses:

conio.h → for kbhit() and getch() (Windows only)

system("cls") → clears the console

So the game runs on Windows without modification.

 How to Compile & Run
On Windows (MinGW or similar):
gcc falling_numbers.c -o falling_numbers
./falling_numbers

 File Overview
falling_numbers.c

Contains:

FallingNumber struct

x, y position

value (0–9)

active flag

draw()
Clears screen and renders current game state.

Main loop

Handles input

Moves falling number

Generates new numbers

Tracks score & lives

🔧 Known Limitations

Uses conio.h, so not portable to Linux/Mac without modification.

system("cls") can flicker on some terminals.

Only one falling number at a time.

Falling speed is fixed at 400ms per row.

 Possible Improvements

Feel free to expand the game! Some ideas:

Add multiple falling numbers

Increase speed over time

Add colored text using ANSI escape codes

Add a main menu & difficulty levels

Improve rendering without clearing the full screen

 License

This project is free to use, modify, and distribute.
