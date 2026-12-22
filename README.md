# Number Guessing Game (C++)

## Objective
A console-based game that selects a random number from 1 to 100. The player guesses the number and receives `Too Low` / `Too High` hints.

## Features
- Random number generation with `srand(time(0))` and `rand()`
- Range validation (1–100)
- Attempt tracking (invalid/out-of-range inputs do not count)
- Too High / Too Low hints
- Score display after a correct guess
- Replay option

## Compile and run
### Windows (MinGW / g++)
```bash
g++ NumberGuessingGame.cpp -o NumberGuessingGame
.\NumberGuessingGame.exe
```
### Linux / macOS
```bash
g++ NumberGuessingGame.cpp -o NumberGuessingGame
./NumberGuessingGame
```

## Submission
Submit `NumberGuessingGame.cpp` and genuine screenshots of the program running on your computer. The included preview is an example of expected console output; run the program locally and capture your own screenshots for the strongest submission.
