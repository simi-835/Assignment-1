// Name : Prabhkirat Kaur Roll no: 1024240024
//QUESTION 2:
#include<iostream>
using namespace std;
int main() {
    int n;
    cout<< "Enter Size of an Array: ";
    cin >> n;

    int arr[30];
    cout<< "Enter " << n << " elements: ";
    for (int i =0 ; i < n ; i++) {
        cin >> arr[i];
    }


    for (int i = 0 ; i < n ; i++) {
        for (int j = i + 1;j < n ; j++) {
            if (arr[i] == arr[j]) {

                for (int k = j ; k < n - 1 ; k++) {
                    arr[k] =arr[k + 1];
                }
                n--;
                j--;
            }
        }
    }
    cout << "Array after removing duplicates: ";
    for (int i = 0; i < n; i++ ){
        cout << arr[i] << " ";
    }

    return 0;
}