#include <iostream>
#include <vector>
#include <stdexcept>

/*
basic_cpp_examples.cpp

Small examples to demonstrate basic C++:
- hello world
- factorial (iterative & recursive)
- fibonacci (iterative, storing values in vector)
- simple class with constructor and method
- basic I/O
*/

using std::cout;
using std::endl;
using std::vector;
using std::string;

// Hello
void hello() {
    cout << "Hello, world!" << endl;
}

// Recursive factorial (not suitable for very large n)
long long factorial_recursive(int n) {
    if (n < 0) throw std::invalid_argument("n must be >= 0");
    if (n == 0 || n == 1) return 1;
    return n * factorial_recursive(n - 1);
}

// Iterative factorial
long long factorial_iterative(int n) {
    if (n < 0) throw std::invalid_argument("n must be >= 0");
    long long result = 1;
    for (int i = 2; i <= n; ++i) result *= i;
    return result;
}

// Fibonacci: return first 'count' Fibonacci numbers
vector<long long> fibonacci(int count) {
    vector<long long> out;
    out.reserve(count);
    long long a = 0, b = 1;
    for (int i = 0; i < count; ++i) {
        out.push_back(a);
        long long next = a + b;
        a = b;
        b = next;
    }
    return out;
}

// Simple class example
class Person {
public:
    Person(const string& name, int age) : name_(name), age_(age) {}
    void greet() const {
        cout << "Hi, I'm " << name_ << " and I'm " << age_ << " years old." << endl;
    }
private:
    string name_;
    int age_;
};

int main() {
    hello();

    // Factorial examples
    for (int n : {0, 1, 5}) {
        cout << n << "! (recursive) = " << factorial_recursive(n) << endl;
        cout << n << "! (iterative) = " << factorial_iterative(n) << endl;
    }

    // Fibonacci example
    vector<long long> fibs = fibonacci(8);
    cout << "First 8 Fibonacci numbers: ";
    for (auto v : fibs) cout << v << ' ';
    cout << endl;

    // Class example
    Person p("Bob", 25);
    p.greet();

    // Basic I/O example (commented out to avoid blocking)
    // std::cout << "Enter a non-negative integer: ";
    // int v;
    // if (std::cin >> v) {
    //     try {
    //         cout << v << "! = " << factorial_iterative(v) << endl;
    //     } catch (const std::exception& e) {
    //         cout << "Error: " << e.what() << endl;
    //     }
    // }

    return 0;
}