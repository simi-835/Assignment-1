// Name : Prabhkirat Kaur Roll no: 1024240024
// QUESTION 1 :
#include<iostream>
using namespace std;
#define MAX 50

int arr[MAX];
int n = 0;

void create_arr() {
    cout << "Enter number of elements you want to enter in an array:" ;
    cin >> n;
    cout << "Enter" << n << "elements : \n";
    for (int i = 0; i < n ; i++ ) {
        cin >> arr[i];
    }
}


void display_ele() {
    if (n == 0) {
        cout << "Array is Empty! \n";
        return ;
    }
    else {
        cout <<"Array Elements: ";
        for ( int i=0 ; i<n; i++ ) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
}


void insert_ele() {
    int pos, val;
    if (n == MAX) {
        cout << "Array is full! \n";
        return;
    }
    else {
        cout <<"Enter Position (0 to " << n <<" ):";
        cin >> pos;
        if ( pos < 0 || pos > n) {
            cout <<"Invalid Position!\n";
            return;
        }
        cout <<"Enter Value to Insert: ";
        cin >> val ;



        for ( int i = n; i > pos; i-- ) {
            arr[i] = arr[i - 1];
        }
        arr[pos] = val;
        n++;
    }
}


void del_ele() {
    int pos;
    if (n == 0) {
        cout<<"Array is empty! \n";
        return;
    }
    cout << "ENter position to delete (0 to"<< n - 1 <<"):";
    cin >> pos;
    if (pos <0 || pos>=n) {
        cout << "Invalid Position! \n";
        return;
    }
    for (int i =pos ; i < n-1 ; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
}


void linear_search() {
    int val;
    bool found = false;
    cout << "Enter value to search : ";
    cin >> val;
    for (int i = 0; i < n; i++ ) {
        if (arr[i] == val) {
            cout << "Element found at position "<< i<< endl;
            found = true;
            break;
        }
    }
    if ( !found ){
        cout << "Element not found.\n";
    }
}


int main() {
    int choice;
    while (true) {
        cout<< "\n -------- MENU --------\n";
        cout<<"1. CREATE \n2.DISPLAY \n3.INSERT \n4.DELETE \n5.LINEAR SEARCH \n6.EXIT \n";
        cout<<"Enter your choice: ";
        cin >> choice;
        switch(choice){
            case 1:
            create_arr();
            break;
            case 2:
            display_ele();
            break;
            case 3:
            insert_ele();
            break;
            case 4:
            del_ele();
            break;
            case 5:
            linear_search();
            break;
            case 6:
            cout<< "Exiting program.\n";
            return 0;
            default:
            cout<< "Invalid choice!\n";

        }
    }
}