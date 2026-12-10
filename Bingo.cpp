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

