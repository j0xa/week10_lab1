#include <iostream>
using namespace std;

bool strictlyEqual(const int list1[], const int list2[], int size) {
    for (int i = 0; i < size; i++) {
        if (list1[i] != list2[i]) {
            return false;
        }
    }
    return true;
}

int main() {
    int size;
    cout << "Enter the number of elements in the lists: ";
    cin >> size;
    int list1[size];
    int list2[size];
    cout << "Enter elements for list1: ";
    for (int i = 0; i < size; i++) {
        cin >> list1[i];
    }
    cout << "Enter elements for list2: ";
    for (int i = 0; i < size; i++) {
        cin >> list2[i];
    }
    if (strictlyEqual(list1, list2, size))
        cout << "The lists are identical" << endl;
    else
        cout << "The lists are not identical" << endl;
    return 0;
}