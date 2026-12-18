#include <iostream>
#include <string>
using namespace std;

int calls = 0;
int cnt = 0;

void gen(string s, int open, int close, int n) {
    calls++;
    if (close == n) {
        cout << s << " ";
        cnt++;
        return;
    }
    if (open < n) gen(s + "(", open + 1, close, n);
    if (close < open) gen(s + ")", open, close + 1, n);
}

int main() {
    int n;
    if (!(cin >> n)) {
        cout << "Wrong input" << endl;
        return 0;
    }
    if (n < 0) {
        cout << "n must be more or equal to 0" << endl;
        return 0;
    }
    if (n > 15) {
        cout << "n is too big" << endl;
        return 0;
    }
    gen("", 0, 0, n);
    cout << endl;
    cout << cnt << " strings, calls: " << calls << endl;
    return 0;
}