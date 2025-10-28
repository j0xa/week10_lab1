#include <iostream>
using namespace std;

int indexOfLargestElement(double array[], int size) {
    int maxIndex = 0;
    for (int i = 1; i < size; i++) {
        if (array[i] >= array[maxIndex]) {
            maxIndex = i;
        }
    }
    return maxIndex;
}
int main() {
    const int x = 15;
    double numbers[x];
    cout << "Enter 15 numbers:\n";
    for (int i = 0; i < x; i++) {
        cin >> numbers[i];
    }
    int index = indexOfLargestElement(numbers, x);
    cout << "The index of the largest element is: " << index << endl;
    return 0;
}