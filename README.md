# Student Marks Analyzer

A hybrid Python + C++ project that calculates a student's average mark, achievement level (Level 1-7), and PASS/FAIL result.

## How it works
- **Python (main.py)** - Asks the user for 3 marks, saves them to `marks.txt`, calls the C++ program, then reads and displays the result.
- **C++ (calculator.cpp)** - Reads `marks.txt`, calculates the average, determines the Level and PASS/FAIL, and writes the result to `result.txt`.

## Why two languages?
Python is used for the user-friendly interface. C++ is used for the fast calculation engine. This shows how two languages can work together in one project.

## How to run
```bash
g++ calculator.cpp -o calculator
python main.py
