#include <iostream>
using namespace std;

int calls = 0;
int readcalls = 0;
int arr[100000];

bool readarray(int i, int n){
    readcalls++;
    if(i == n) return true;
    if(!(cin >> arr[i])) return false;
    return readarray(i + 1, n);
}
int findmax_arr(int n){
    calls++;
    if(n == 1) return arr[0];
    int m = findmax_arr(n - 1);
    if(arr[n - 1] > m) return arr[n - 1];
    return m;
}
int main(){
    int n;
    if(!(cin >> n)){
        cout << "wrong input" << endl;
        return 0;
    }
    if(n <= 0){
        cout << "empty array" << endl;
        return 0;
    }
    if(n > 100000){
        cout << " too big array" << endl;
        return 0;
    }
    if(!readarray(0, n)){
        cout << "wrong input" << endl;
        return 0;
    }
    cout << findmax_arr(n) << endl;
    cout << "calls: " << calls << endl;
    return 0;
}