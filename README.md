# Password Strength Checker (C++)

A simple, lightweight C++ program to check the strength of a password. Built for a cybersecurity internship project.

## Features
- Checks password length.
- Verifies complexity by looking for:
  - Uppercase letters
  - Lowercase letters
  - Numbers
  - Symbols
- Displays the result using a neat desktop pop-up box (using Zenity on Linux).

## How it works
The program loops through each character of the password and keeps a count of how many security requirements are met.
- **Score < 3**: Weak
- **Score 3 or 4**: Medium
- **Score 5**: Strong


