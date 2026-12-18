#include <iostream>
using namespace std;

int calls_1 = 0;
int calls_2 = 0;

long long power_1(long long a, long long n, long long m) {
    calls_1++;
    if (n == 0) return 1 % m;
    return a * power_1(a, n - 1, m) % m;
}

long long power_2(long long a, long long n, long long m) {
    calls_2++;
    if (n == 0) return 1 % m;
    long long half = power_2(a, n / 2, m);
    long long res = half * half % m;
    if (n % 2 == 1) res = res * a % m;
    return res;
}

int main() {
    long long a, n, m;
    if (!(cin >> a >> n >> m)) {
        cout << "wrong input" << endl;
        return 0;
    }
    if (m <= 0 || m > 1000000000) {
        cout << "m must be from 1 to 10 the power of 9" << endl;
        return 0;
    }
    if (n < 0) {
        cout << "n must be more or equal to 0" << endl;
        return 0;
    }
    a = (a % m + m) % m;

    cout << power_2(a, n, m) << endl;
    cout << "fast calls: " << calls_2 << endl;

    if (n > 10000) {
        cout << "n is too big for the first function (stack overflow)" << endl;
    } else {
        power_1(a, n, m);
        cout << "simple calls: " << calls_1 << endl;
    }
    return 0;
}