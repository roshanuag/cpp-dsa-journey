#include <iostream>
using namespace std;

long long factorial(int n) {
    long long fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

long long nCr(int n, int r) {
    if (r > n || n < 0 || r < 0) return -1;
    return factorial(n) / (factorial(r) * factorial(n - r));
}

bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int nthFibonacci(int n) {
    if (n <= 1) return 0;
    if (n == 2) return 1;

    int a = 0, b = 1, next = 0;
    for (int i = 3; i <= n; i++) {
        next = a + b;
        a = b;
        b = next;
    }
    return b;
}

int countSetBits(int num) {
    int count = 0;
    while (num > 0) {
        count += (num & 1);
        num >>= 1;
    }
    return count;
}

int main() {
    int choice;

    while (true) {
        cout << "\n--- Math & Bitwise Menu ---\n";
        cout << "1. Calculate nCr\n";
        cout << "2. Check Prime Number\n";
        cout << "3. Find Nth Fibonacci Term\n";
        cout << "4. Count Set Bits (1s in binary)\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int n, r;
                cout << "Enter n and r: ";
                cin >> n >> r;
                long long ans = nCr(n, r);
                if (ans == -1)
                    cout << "Invalid input (ensure n >= r >= 0)\n";
                else
                    cout << n << "C" << r << " = " << ans << "\n";
                break;
            }
            case 2: {
                int num;
                cout << "Enter a number: ";
                cin >> num;
                cout << num << (isPrime(num) ? " is Prime\n" : " is Not Prime\n");
                break;
            }
            case 3: {
                int n;
                cout << "Enter term position (n): ";
                cin >> n;
                cout << "Term " << n << " = " << nthFibonacci(n) << "\n";
                break;
            }
            case 4: {
                int num;
                cout << "Enter a positive integer: ";
                cin >> num;
                cout << "Total set bits: " << countSetBits(num) << "\n";
                break;
            }
            case 5:
                cout << "Exiting...\n";
                return 0;
            default:
                cout << "Invalid choice, try 1-5.\n";
        }
    }
}
