#include <iostream>
using namespace std;

int f(int n) {
    if (n == 0) return 0;
    return n + f(n - 1);
}

int main() {
    int s = 0;
    for (int i = 1; i <= 3; i++) {
        s += f(i);
    }
    cout << s;
}