#include <iostream>
using namespace std;

int main() {
    int x;
    double y;
    cout << "Enter the number of values: ";
    cin >> x;
    int myarray[x];
    for(int i=0;i<x;i++) {
        cout << "Enter the value "<<i+1<<": ";
        cin >> myarray[i];
        y=myarray[i]+y;
    }
    cout << double(y)/double(x) << endl;
    return 0;
}