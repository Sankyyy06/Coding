#!/usr/bin/env python3
"""
basic_python_examples.py

Very small, self-contained examples to demonstrate basic Python:
- hello world
- factorial (iterative & recursive)
- fibonacci (generator)
- simple class
- basic I/O and error handling
"""

from typing import Generator


def hello():
    """Print a greeting."""
    print("Hello, world!")


def factorial_recursive(n: int) -> int:
    """Return n! using recursion (works for small n)."""
    if n < 0:
        raise ValueError("n must be >= 0")
    return 1 if n in (0, 1) else n * factorial_recursive(n - 1)


def factorial_iterative(n: int) -> int:
    """Return n! using an iterative approach."""
    if n < 0:
        raise ValueError("n must be >= 0")
    result = 1
    for i in range(2, n + 1):
        result *= i
    return result


def fib_generator(limit: int) -> Generator[int, None, None]:
    """Yield Fibonacci numbers up to 'limit' values."""
    a, b = 0, 1
    for _ in range(limit):
        yield a
        a, b = b, a + b


class Person:
    """A tiny example of a class with a method."""

    def __init__(self, name: str, age: int) -> None:
        self.name = name
        self.age = age

    def greet(self) -> None:
        print(f"Hi, I'm {self.name} and I'm {self.age} years old.")


def main():
    hello()

    # Factorial examples
    for n in (0, 1, 5):
        print(f"{n}! (recursive) = {factorial_recursive(n)}")
        print(f"{n}! (iterative) = {factorial_iterative(n)}")

    # Fibonacci example
    print("First 8 Fibonacci numbers:", list(fib_generator(8)))

    # Class example
    p = Person("Alice", 30)
    p.greet()

    # Basic input + error handling example (commented out to keep script non-blocking)
    # try:
    #     s = input("Enter a non-negative integer to compute factorial: ")
    #     val = int(s)
    #     print(f"{val}! = {factorial_iterative(val)}")
    # except ValueError as e:
    #     print("Invalid input:", e)


if __name__ == "__main__":
    main()