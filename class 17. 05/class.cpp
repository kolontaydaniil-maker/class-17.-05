#include <iostream>
using namespace std;

int main() {
    char row;
    int col;

    cout << "Where you want to place boat? (example c1): ";
    cin >> row >> col;

    cout << "You choosed to place boat on " << row << col << endl;

    return 0;
}