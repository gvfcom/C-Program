# Student Grades in C

[![CI](https://github.com/gvfcom/C-Program/actions/workflows/ci.yml/badge.svg)](https://github.com/gvfcom/C-Program/actions/workflows/ci.yml)

A command-line program that reads a list of students with two grades each and prints their averages. One of my first C projects.

```text
Number of students: 1

Student 1 of 1
  Name: Ana Souza
  Student ID: 101
  Grade 1: 8
  Grade 2: 9

ID          Name                          Average
101         Ana Souza                        8.50
```

## Run it

With GCC or Clang on Linux or macOS:

```bash
git clone https://github.com/gvfcom/C-Program.git
cd C-Program
make
./C-Program
```

## What it practices

- **Dynamic memory:** the list of students is allocated for the number entered, then freed.
- **Safe input:** every answer is read as a line with a size limit, then checked. A wrong answer is asked again, and a long one cannot overflow the buffer.
- **Structs and functions**, with input handling kept apart from the rest.

## Tests

```bash
make test
```

The program is compiled with strict warnings and with the address and undefined behavior sanitizers, which report memory errors while the tests run. GitHub Actions does this on every pull request.
