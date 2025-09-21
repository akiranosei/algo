#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int n;
    cin >> n;

    if (n <= 1) {
        cout << "NO";
        return 0;
    }

    bool p = true;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            p = false;
            break;
        }
    }

    if (p) cout << "YES";
    else cout << "NO";
    return 0;
}