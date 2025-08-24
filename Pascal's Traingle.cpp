#include <iostream>
using namespace std;

int main() {
    int numRows;
    cout << "Enter number of rows: ";
    cin >> numRows;

    int prev[30], curr[30];  

    for (int i = 0; i < numRows; i++) {
        
        curr[0] = 1;
        curr[i] = 1;

        
        for (int j = 1; j < i; j++) {
            curr[j] = prev[j - 1] + prev[j];
        }

        
        for (int j = 0; j <= i; j++) {
            cout << curr[j] << " ";
        }
        cout << endl;

        
        for (int j = 0; j <= i; j++) {
            prev[j] = curr[j];
        }
    }

    return 0;
}
