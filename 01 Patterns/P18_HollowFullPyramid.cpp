#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    for(int row=0;row<n;row++){
        // Part I
        for(int col=0;col<n-row;col++){
            cout << " ";
        }

        // Part II
        for(int col=0;col<row+1;col++){
            if(col==0 || col==row || row==0 || row==n-1){
                cout << "* ";
            }
            else{
                cout << "  ";
            }
        }

        cout << endl;
    }
}