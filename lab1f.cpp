#include <iostream>
using namespace std;
bool a(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false; }
    return true; }
int main() {
    int n;
    cin >> n;
    int count = 0;
    int num = 1;

    while (count < n) {
        num++;
        if (a(num)) {
            count++; }}
    cout << num << endl;
    return 0; }