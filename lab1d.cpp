#include <iostream>
using namespace std;
int main() {
    char s[100001];
    cin >> s;
    char st[100001];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (top >= 0 && st[top] == c) {
            top-=1;
        } else {
            st[++top] = c;
        }
    }

    if (top == -1) cout << "YES";
    else cout << "NO";
    return 0; }