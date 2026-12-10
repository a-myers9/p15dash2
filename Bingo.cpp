// Bingo.cpp - Anna Myers - 10 December 2026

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

// Function declarations
// randomize function from 15-1 part
void randomize(int arr[], int size) {
	for (int i = size - 1; i >= 1; i--) {
		int j = rand() % (i + 1);
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	}
}

