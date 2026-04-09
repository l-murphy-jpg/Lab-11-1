#include <iostream>
#include <cctype>
#include <string>
using namespace std;

const int ROWS = 13;
const int COLS = 4;
const int ERROR = -1;

// Function prototypes
int findRowIndex(int thisRow);
int findSeatIndex(char thisSeat);
void displaySeats(char seats[][ROWS]);

int main() {
    char seats[COLS][ROWS];

    // Initialize seats
    for (int c = 0; c < COLS; c++) {
        for (int r = 0; r < ROWS; r++) {
            if (r == 12 && c == 2) {
                seats[c][r] = ' '; // invalid seats in row 13
            }
            else {
                seats[c][r] = 'A' + c;
            }
        }
    }

    displaySeats(seats);

    string input;
    while (true) {
        cout << "Enter a seat or Q to quit: ";
        cin >> input;

        if (toupper(input[0]) == 'Q') break;

        int row = stoi(input.substr(0, input.length() - 1));
        char seat = toupper(input.back());

        int r = findRowIndex(row);
        int c = findSeatIndex(seat);

        if (r == ERROR || c == ERROR || seats[c][r] == ' ') {
            cout << "Sorry, no such seat exists on the CRJ 200.\n";
        }
        else if (seats[c][r] == 'X') {
            cout << "That seat is already occupied.\n";
        }
        else {
            seats[c][r] = 'X';
        }

        displaySeats(seats);
    }

    return 0;
}

int findRowIndex(int thisRow) {
    if (thisRow >= 1 && thisRow <= 13)
        return thisRow - 1;
    return ERROR;
}

int findSeatIndex(char thisSeat) {
    if (thisSeat >= 'A' && thisSeat <= 'D')
        return thisSeat - 'A';
    return ERROR;
}

void displaySeats(char seats[][ROWS]) {

    // D row (12 seats)
    for (int r = 0; r < 12; r++)
        cout << seats[3][r] << " ";
    cout << endl;

    // C row (12 seats)
    for (int r = 0; r < 12; r++)
        cout << seats[2][r] << " ";
    cout << endl;
    cout << endl;

    // First number row (spacing line)
    cout << "  ";
    for (int i = 0; i < 12; i++) {
        if (i >= 8) cout << "1 ";
        else cout << "  ";
    }
    cout << endl;

    // Second number row
    for (int i = 1; i <= 13; i++)
        cout << (i % 10) << " ";
    cout << endl;
    cout << endl;
    // B row (13 seats)
    for (int r = 0; r < 13; r++)
        cout << seats[1][r] << " ";
    cout << endl;

    // A row (13 seats)
    for (int r = 0; r < 13; r++)
        cout << seats[0][r] << " ";
    cout << endl;
}