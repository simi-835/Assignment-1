// Name : Prabhkirat Kaur Roll no: 1024240024
// QUESTION 5:

#include <iostream>
using namespace std;

int main() {
    int r, c;
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;

    int A[10][10];

    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> A[i][j];
        }
    }

    cout << "\nMatrix:\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\n--- Row Sums ---\n";
    for (int i = 0; i < r; i++) {
        int rowSum = 0;
        for (int j = 0; j < c; j++) {
            rowSum += A[i][j];
        }
        cout << "Sum of Row " << i + 1 << " = " << rowSum << endl;
    }

    cout << "\n--- Column Sums ---\n";
    for (int j = 0; j < c; j++) {
        int colSum = 0;
        for (int i = 0; i < r; i++) {
            colSum += A[i][j];
        }
        cout << "Sum of Column " << j + 1 << " = " << colSum << endl;
    }

    return 0;
}
