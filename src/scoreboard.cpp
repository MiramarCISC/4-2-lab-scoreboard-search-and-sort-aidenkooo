#include "scoreboard.hpp"
#include <iostream>

using namespace std;

int calculateTotal(const int scores[], int size) {
    // Return 0 if the array does not exist or the size is invalid.
    if (scores == nullptr || !isValidSize(size)) {
        return 0;
    }

    // Store the running total of all scores.
    int total = 0;

    // Traverse the array and add each score.
    for (int i = 0; i < size; i++) {
        total += scores[i];
    }

    return total;
}

double calculateAverage(const int scores[], int size) {
    // Return 0.0 if the array does not exist or the size is invalid.
    if (scores == nullptr || !isValidSize(size)) {
        return 0.0;
    }

    // Store the total as a double so the average can include decimals.
    double total = calculateTotal(scores, size);

    return total / size;
}

int findLowest(const int scores[], int size) {
    // Return 0 if the array does not exist or the size is invalid.
    if (scores == nullptr || !isValidSize(size)) {
        return 0;
    }

    // Assume the first score is the lowest.
    int lowest = scores[0];

    // Compare the remaining scores.
    for (int i = 1; i < size; i++) {
        if (scores[i] < lowest) {
            lowest = scores[i];
        }
    }

    return lowest;
}

int findHighest(const int scores[], int size) {
    // Return 0 if the array does not exist or the size is invalid.
    if (scores == nullptr || !isValidSize(size)) {
        return 0;
    }

    // Assume the first score is the highest.
    int highest = scores[0];

    // Compare the remaining scores.
    for (int i = 1; i < size; i++) {
        if (scores[i] > highest) {
            highest = scores[i];
        }
    }

    return highest;
}

int findScore(const int scores[], int size, int target) {
    // Return -1 if the array does not exist or the size is invalid.
    if (scores == nullptr || !isValidSize(size)) {
        return -1;
    }

    // Search the array from left to right.
    for (int i = 0; i < size; i++) {
        if (scores[i] == target) {
            return i;
        }
    }

    // The target was not found.
    return -1;
}

void sortScores(int scores[], int size) {
    // Do nothing if the array does not exist or the size is invalid.
    if (scores == nullptr || !isValidSize(size)) {
        return;
    }

    // Use selection sort to arrange scores from lowest to highest.
    for (int startIndex = 0; startIndex < size - 1; startIndex++) {
        // Assume the first unsorted score is the smallest.
        int smallestIndex = startIndex;

        // Search the remaining unsorted scores.
        for (int currentIndex = startIndex + 1;
             currentIndex < size;
             currentIndex++) {

            if (scores[currentIndex] < scores[smallestIndex]) {
                smallestIndex = currentIndex;
            }
        }

        // Swap the smallest score with the score at startIndex.
        int temp = scores[startIndex];
        scores[startIndex] = scores[smallestIndex];
        scores[smallestIndex] = temp;
    }
}

void printScores(const int scores[], int size) {
    if (scores == nullptr || !isValidSize(size)) {
        cout << "No scores to print." << endl;
        return;
    }

    for (int i = 0; i < size; i++) {
        cout << scores[i];

        if (i < size - 1) {
            cout << " ";
        }
    }

    cout << endl;
}

bool isValidSize(int size) {
    // A valid array size must be greater than 0.
    return size > 0;
}