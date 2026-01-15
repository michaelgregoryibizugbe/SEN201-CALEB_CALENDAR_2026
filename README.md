NAME: IBIZUGBE MICHAEL GREGORY
MATRIC NO: 24/14703
DEPARTMENT: CYBER SECURITY 

# SEN201-CALEB_CALENDAR_2026
# C++ Task: Caleb Calendar 2026 & Leap Year Logic

## Project Overview
This program is designed to display a header for the **Caleb Calendar of 2026** and uses a specific function segment to evaluate whether the year is a leap year.

## Logic & Implementation
The core of this assignment is the **Leap Year Function**. 

### The Algorithm
To determine if a year is a leap year, the following logic is applied:
1. If the year is evenly divisible by 4, go to step 2. Otherwise, it is **not** a leap year.
2. If the year is evenly divisible by 100, go to step 3. Otherwise, it **is** a leap year.
3. If the year is evenly divisible by 400, it **is** a leap year. Otherwise, it is **not**.

### Function Nomenclature
As per the assignment requirements, the logic is implemented in a dedicated function:
- `bool isLeapYear(int year)`

## Code Preview
```cpp
bool isLeapYear(int year) {
    if (year % 4 == 0) {
        if (year % 100 == 0) {
            return (year % 400 == 0);
        }
        return true;
    }
    return false;
}
