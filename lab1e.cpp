#include <iostream>
using namespace std;

int main() {
    int boris[1000000], nursik[1000000];
    int b_first = 0, b_back = 5;
    int n_first = 0, n_back = 5;

    for (int i = 0; i < 5; i++) cin >> boris[i];
    for (int i = 0; i < 5; i++) cin >> nursik[i];

    int moves = 0;
    while (b_first < b_back && n_first < n_back && moves < 1000000) {
        int b_card = boris[b_first++];
        int n_card = nursik[n_first++];
        moves++;

        bool boris_wins = false;
        if (b_card == 0 && n_card == 9) boris_wins = true;
        else if (b_card == 9 && n_card == 0) boris_wins = false;
        else if (b_card > n_card) boris_wins = true;

        if (boris_wins) {
            boris[b_back++] = b_card;
            boris[b_back++] = n_card; }
        else {
            nursik[n_back++] = b_card;
            nursik[n_back++] = n_card; } }

    if (moves >= 1000000) {
        cout << "Blin nichya"; }
    else if (b_first == b_back) {
        cout << "Nursik " << moves << "\n"; }
    else {
        cout << "Boris " << moves << "\n"; }
    return 0; }