# guess-the-number

A simple console number-guessing game written in C++ while learning the language.

## How to play

The computer picks a random number from 1 to 100. You have 10 attempts to guess it. After each attempt, the game tells you if your number is too high or too low.

## How to run

### Option 1: Download (Windows only)
1. Open the **Releases** section on the right side of this page.
2. Download `guess-the-number.exe`.
3. Double-click the file to play.

Windows may show a warning for files from unknown publishers. If you prefer, you can build the game yourself from the source code.

### Option 2: Build from source
You need the g++ compiler:

```
g++ main.cpp -o guess-the-number -static
.\guess-the-number.exe
```
