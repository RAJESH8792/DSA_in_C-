#include <iostream>
using namespace std;

int main() {
    int n = 42;
    bool isPrime = true;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime)
        cout << "Prime";
    else
        cout << "Non Prime";

    return 0;
}
