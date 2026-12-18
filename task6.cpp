#include <iostream>
using namespace std;

int calls = 0;
int moves = 0;
int diskMoves[30];

void hanoi(int n, char from, char to, char other) {
    calls++;
    if (n == 0) return;
    hanoi(n - 1, from, other, to);
    cout << "disk " << n << ": " << from << " -> " << to << endl;
    moves++;
    diskMoves[n]++;
    hanoi(n - 1, other, to, from);
}

void printDisks(int i, int n) {
    if (i > n) return;
    cout << "disk " << i << " moved " << diskMoves[i] << " times" << endl;
    printDisks(i + 1, n);
}

int main() {
    int n;
    if (!(cin >> n)) {
        cout << "wrong input" << endl;
        return 0;
    }
    if (n < 0) {
        cout << "n must be more or equal to 0" << endl;
        return 0;
    }
    if (n > 25) {
        cout << "n is too big" << endl;
        return 0;
    }
    hanoi(n, 'A', 'C', 'B');
    cout << moves << endl;
    cout << "calls: " << calls << endl;
    printDisks(1, n);
    return 0;
}