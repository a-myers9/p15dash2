// Bingo.cpp - Anna Myers - 10 December 2026
// Description: BINGO is played with 75 numbered balls and a card for each player
// A card is 5x5 gride with the letters, B, I, N, G, O across top
// B: 1-15; I:16-30; N:31-45; G:46-60; O:61-75
// Note: no number appears twice on a card. Center square is a free space thats marked at start

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

// Global constants
const int SIZE = 5;
const int FREE = 0;

// Function prototypes
void randomize(int arr[], int size);
void makeCard(int card[][SIZE]);
void printCard(int card[][SIZE]);

int main() {
	// srand time 
	srand(time(0));
	int card[SIZE][SIZE];
	char answer;

	do {
		makeCard(card);
		printCard(card);

		// Ask user input
		cout << "Another card (Y/N)?";
		cin >> answer;
	} while (answer == 'Y' || answer == 'y');
	return 0;
}

// Function declarations.
// randomize function from 15-1 part
void randomize(int arr[], int size) {
	for (int i = size - 1; i >= 1; i--) {
		int j = rand() % (i + 1);
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	}
}

void makeCard(int card[][SIZE]) {
	for (int c = 0; c < SIZE; c++) {
		int column[15];
		for (int k = 0; k < 15; k++) {
			column[k] = 15 * c + k + 1;
		}
		randomize(column, 15);
		for (int r = 0; r < SIZE; r++) {
			card[r][c] = column[r];
		}
	}
	card[2][2] = FREE;
}

void printCard(int card[][SIZE]) {
	const char* letters = "BINGO";
	for (int c = 0; c < SIZE; c++) {
		cout << setw(5) << letters[c];
	}
	cout << endl;
	for (int r = 0; r < SIZE; r++) {
		for (int c = 0; c < SIZE; c++) {
			if (card[r][c] == FREE)
				cout << setw(5) << "FREE";
			else
				cout << setw(5) << card[r][c];
		}
		cout << endl;
	}
}
