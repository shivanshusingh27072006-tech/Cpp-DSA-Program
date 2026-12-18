#include <iostream>
using namespace std;
long long factorial(int n) {
    if (n < 0) throw invalid_argument("n must be non-negative");
    return n <= 1 ? 1 : n * factorial(n - 1);
}
long long fibonacci(int n) {
    if (n < 0) throw invalid_argument("n must be non-negative");
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}
int main() {
    cout << "5! = " << factorial(5) << '\n';
    cout << "Fibonacci(8) = " << fibonacci(8) << '\n';
}
