#include <iostream>
using namespace std;
const int MAXN = 10005;
void royal_flush(int N, int result[]) {
    int deck[MAXN];
    int size = 0;
    for (int i = N; i >= 1; i--) {
        for (int j = size; j > 0; j--) {
            deck[j] = deck[j - 1]; }
        deck[0] = i;
        size++;
        int k = i % size;
        if (k > 0) {
            static int tmp[MAXN];
            for (int j = 0; j < size; j++) {
                tmp[(j + k) % size] = deck[j]; }
            for (int j = 0; j < size; j++) {
                deck[j] = tmp[j]; } } }
    for (int i = 0; i < size; i++) {
        result[i] = deck[i]; } }

int main() {
    int T;
    cin >> T;

    int Ns[MAXN];
    for (int i = 0; i < T; i++) {
        cin >> Ns[i]; }

    for (int t = 0; t < T; t++) {
        int N = Ns[t];
        int result[MAXN];
        royal_flush(N, result);
        for (int i = 0; i < N; i++) {
            cout << result[i] << (i + 1 == N ? '\n' : ' '); } }
    return 0; }