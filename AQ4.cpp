// Name : Prabhkirat Kaur Roll no: 1024240024
//QUESTION 4

#include <iostream>
using namespace std;

// (A) Reverse Array
void reverseArray() {
    int n, arr[100];
    cout << "\nEnter size of array: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Reversed Array: ";
    for (int i = n - 1; i >= 0; i--)
        cout << arr[i] << " ";
    cout << endl;
}

// (B) Matrix Multiplication
void matrixMultiplication() {
    int row1, col1, row2, col2;
    cout << "\nEnter rows and columns of first matrix: ";
    cin >> row1 >> col1;
    cout << "Enter rows and columns of second matrix: ";
    cin >> row2 >> col2;

    if (col1 != row2) {
        cout << "Matrix multiplication not possible! (col1 must equal row2)\n";
        return;
    }

    int A[10][10], B[10][10], C[10][10];

    cout << "Enter elements of first matrix:\n";
    for (int i = 0; i < row1; i++)
        for (int j = 0; j < col1; j++)
            cin >> A[i][j];
    cout << "Enter elements of second matrix:\n";
    for (int i = 0; i < row2; i++)
        for (int j = 0; j < col2; j++)
            cin >> B[i][j];
    for (int i = 0; i < row1; i++)
        for (int j = 0; j < col2; j++)
            C[i][j] = 0;
    for (int i = 0; i < row1; i++)
        for (int j = 0; j < col2; j++)
            for (int k = 0; k < col1; k++)
                C[i][j] += A[i][k] * B[k][j];
    cout << "Resultant Matrix:\n";
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col2; j++)
            cout << C[i][j] << " ";
        cout << endl;
    }
}

// (C) Transpose of Matrix
void transposeMatrix() {
    int r, c;
    cout << "\nEnter rows and columns of matrix: ";
    cin >> r >> c;
    int A[10][10], T[10][10];
    cout << "Enter elements of matrix:\n";
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> A[i][j];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            T[j][i] = A[i][j];
    cout << "Transpose of matrix:\n";
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++)
            cout << T[i][j] << " ";
        cout << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== MENU =====";
        cout << "\n1. Reverse an Array";
        cout << "\n2. Matrix Multiplication";
        cout << "\n3. Transpose of a Matrix";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                reverseArray();
                break;
            case 2:
                matrixMultiplication();
                break;
            case 3:
                transposeMatrix();
                break;
            case 4:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 4);

    return 0;
}
