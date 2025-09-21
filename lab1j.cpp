#include <iostream>
using namespace std;

int main() {
    const int max = 200000;
    int array[max];
    int begin = max/2, back = max/2;
    int results[100000];
    int resCount = 0;

    char a;
    while (cin >> a) {
        if (a == '!') break;
        if (a == '+') {
            int x; cin >> x;
            array[--begin] = x; }
        else if (a == '-') {
            int x; cin >> x;
            array[back++] = x; }
        else if (a == '*') {
            if (begin >= back) {
                results[resCount++] = -1; }
            else if (begin + 1 == back) {
                results[resCount++] = array[begin] * 2;
                begin++;
            }
            else {
                int sum = array[begin] + array[back - 1];
                results[resCount++] = sum;
                begin++;
                back--; } } }

    for (int i = 0; i < resCount; i++) {
        if (results[i] == -1) {
            cout << "error" << "\n"; }
        else cout << results[i] << "\n"; }
    return 0; }