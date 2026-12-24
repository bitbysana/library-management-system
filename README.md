# Library Management System

A console-based library management system in C++, built with structures, arrays and functions. This was my first programming project.

## Features

- Checks that the visitor is a registered student (university `UOC`, student ID 1 to 4)
- Lists the books of eight departments
- Issues a book or adds a new one

The book lists are fixed in the code. Issuing or adding a book shows a confirmation and the new count, but does not change the lists.

## Requirements

A C++17 compiler, such as GCC 8 or newer. No other packages, environment variables or API keys are needed.

## Run

```bash
g++ -std=c++17 src/main.cpp -o library
./library
```

## Structure

```text
src/main.cpp   book lists, input checks, menus and main
```
