#include <iostream>
using namespace std;

int lim = 10000;
int main() {
    int n;
    cin >> n;

    bool isP[lim + 1];
    for (int i = 0; i <= lim; i++) isP[i] = true;
    isP[0] = isP[1] = false;

    for (int i = 2; i * i <= lim; i++) {
        if (isP[i]) {
            for (int j = i * i; j <= lim; j += i)
                isP[j] = false; } }

    int primes[10000];
    int pcount = 0;
    for (int i = 2; i <= lim; i++) {
        if (isP[i]) {
            primes[pcount++] = i; } }

    int superprimes[200];
    int spcount = 0;
    for (int i = 0; i < pcount; i++) {
        if (isP[i + 1]) {
            superprimes[spcount++] = primes[i];
            if (spcount == n) break; } }
    cout << superprimes[n - 1] << endl;
    return 0; }