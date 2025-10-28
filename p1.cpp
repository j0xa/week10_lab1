#include <iostream>
using namespace std;

int main() {
    int x;
    int y=0;
    cout << "Enter the number of values: " << endl;
    cin >> x;
    int myarray[x];
    for (int i = 0; i < x; i++) {
        int z;
        cout << "Enter the value " << i+1 << ": ";
        cin >> z;
        myarray[i] = z;
        y=y+z;
    }
    cout << y << endl;
    return 0;
}