#include <iostream>
using namespace std;

long long calls = 0;
long long p, q;

long long G(int n) {
    calls++;
    if (n == 0) return p;
    if (n == 1) return q;
    return G(n - 1) + G(n - 2);
}

int main() {
    int n;
    if (!(cin >> p >> q >> n)) {
        cout << "wrong input" << endl;
        return 0;
    }
    if (n < 0) {
        cout << "n must be more or equal to 0" << endl;
        return 0;
    }
    if (n > 45) {
        cout << "n is too big it will take too long" << endl;
        return 0;
    }
    long long res = G(n);
    cout << res << " (calls: " << calls << ")" << endl;
    return 0;
}