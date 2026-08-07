#include <iostream>
using namespace std;

int main() {
    int fact = 1, n, i;

    cout << "Enter a number: ";
    cin >> n;

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }

    cout << "Factorial of " << n << " is: " << fact;

    return 0;
}
