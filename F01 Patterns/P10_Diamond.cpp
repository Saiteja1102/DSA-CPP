#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number of row: ";
    cin >> n;

    // Full Pyramid
    for(int row=0;row<n;row++){
        // spaces
        for(int col=0;col<n-(row+1);col++){
            cout << " ";
        }

        // stars
        for(int col=0;col<row+1;col++){
            cout << "* ";
        }

        cout << endl;
    }

    // Inverted Full Pyramid
    for(int row=0;row<n;row++){
        // spaces
        for(int col=0;col<row;col++){
            cout << " ";
        }

        // stars
        for(int col=0;col<n-row;col++){
            cout << "* ";
        }

        cout << endl;
    }
}