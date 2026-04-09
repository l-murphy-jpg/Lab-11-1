#include <iostream>
#include <cctype>
using namespace std;

const int ROWS = 13;
const int COLS = 4;
const int ERROR = -1;

// Function prototypes
int findRowIndex(int thisRow);
int findSeatIndex(char thisSeat);
void displaySeatColumn(char seats[][ROWS], int column);
void displaySeats(char seats[][ROWS]);

int main() {
    char seats[COLS][ROWS];

    // Initialize seating
    for (int c = 0; c < COLS; c++) {
        for (int r = 0; r < ROWS; r++) {
            // Row 13 only has A and D
            if (r == 12 && (c == 1 || c == 2)) {
                seats[c][r] = ' '; // non-existent seats
            }
            else {
                seats[c][r] = 'A' + c; // A, B, C, D
            }
        }
    }

    displaySeats(seats);

    string input;
    while (true) {
    }

    return 0;
}

// Convert row number to index
int findRowIndex(int thisRow) {
    if (thisRow >= 1 && thisRow <= 13)
        return thisRow - 1;
    return ERROR;
}

// Convert seat letter to column index
int findSeatIndex(char thisSeat) {
}

// Display one column (A, B, C, or D)
void displaySeatColumn(char seats[][ROWS], int column) {
}

// Display full seating chart
void displaySeats(char seats[][ROWS]) {
}