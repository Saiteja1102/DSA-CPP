#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    // Part I
    for(int row=0;row<n;row++){
        for(int col=0;col<row+1;col++){
            cout << row+1;
            if(col == row){
                continue;
            }
            cout << "*";
        }

        cout << endl;
    }

    // Part II
    for(int row=0;row<n;row++){
        for(int col=0;col<n-row;col++){
            cout << n-row;
            if(col == n-row-1){
                continue;
            }
            cout << "*";
        }

        cout << endl;
    }
}