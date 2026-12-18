#include <iostream>
using namespace std;

int calls = 0;

long long digitsum(long long n, int b) {
    calls++;
    if (n < b) return n;
    return n % b + digitsum(n / b, b);
}

int main() {
    long long n;
    int b;
    if (!(cin >> n >> b)) {
        cout << "wrong input" << endl;
        return 0;
    }
    if (b < 2) {
        cout << "must be more or equal to 2" << endl;
        return 0;
    }
    if (n < 0) n = -n;
    cout << digitsum(n, b) << endl;
    cout << "calls: " << calls << endl;
    return 0;
}