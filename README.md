# CGPA Calculator

A simple C++ program that calculates semester GPA and overall CGPA based on course grades and credit hours.

## Features
- Takes the number of courses as input.
- Accepts individual course grades and credit hours.
- Calculates total credits and total grade points.
- Computes semester GPA.
- Calculates overall CGPA using previous CGPA, previous total credits, and current semester performance.
- Displays individual course grades, total credits, semester GPA, and overall CGPA.
- Validates user inputs.

## Formula

**Semester GPA:**

`GPA = Total Grade Points / Current Semester Credits`

**Overall CGPA:**

`CGPA = (Previous CGPA × Previous Total Credits + Current Grade Points) / (Previous Total Credits + Current Semester Credits)`

## Technologies Used
- C++
- Basic Input/Output
- Vectors
- Loops
- Conditional Statements
- Arithmetic Operations

## How to Run

1. Clone this repository.
2. Compile the source file:

   `g++ -std=c++11 source.cpp -o cgpa`

3. Run the program:

   `./cgpa`

## Input Requirements
- Enter the number of courses.
- Enter the grade and credit hours for each course.
- Enter your previous CGPA.
- Enter your previous total credits.
- For the first semester, enter `0` for previous CGPA and previous credits.
