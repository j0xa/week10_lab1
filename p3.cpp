#include <iostream>
using namespace std;

void findMin(int arr[], int size) {
    int minVal = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < minVal) {
            minVal = arr[i];
        }
    }
    cout << minVal << endl;
}
int main() {
    int x;
    cout << "Enter the number of elements: ";
    cin >> x;
    int myarr[x];
    for (int i = 0; i < x; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> myarr[i];
    }
    findMin(myarr, x);
}