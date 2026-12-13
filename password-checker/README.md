# Password Strength Checker

## Overview
This is a C++ program that checks the strength of a password based on several characteristics. It also checks whether the password appears in a list of commonly used passwords.

## Features
- Checks whether a password is commonly used.
- Checks whether a password meets the minimum length requirement.
- Checks for lowercase and uppercase letters.
- Checks for numbers and special characters.
- Calculates an overall password-strength rating.
- Provides suggestions for improving password strength.

## Password Strength Ratings
The program assigns a strength rating based on the password's characteristics:

- Weak
- Ok
- Strong
- Excellent

## Project Structure
```text
password-checker/
├── data/
│   └── most_common.txt
├── src/
│   ├── main.cpp
│   ├── password.cpp
│   └── password.hpp
├── tests/
│   └── test_password.cpp
├── Makefile
└── README.md
```

## How to Build and Run
Run these commands from the project directory:

```bash
make build
make run
```

## Running Tests
To run the doctest tests:

```bash
make doctest
```

## Technologies Used
- C++
- Standard Template Library (STL)
- File I/O
- Doctest
- Makefile

## Author
Canyon Minor
