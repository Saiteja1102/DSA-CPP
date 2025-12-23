/*
          1 
        1 2 1 
      1 2 3 2 1 
    1 2 3 4 3 2 1 
  1 2 3 4 5 4 3 2 1 

*/

#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number of row: ";
    cin >> n;
    int count=0;

    for(int row=0;row<n;row++){
        // Part I
        for(int col=0;col<n-row;col++){
            cout << "  ";
        }

        // Part II
        for(int col=0;col<row+1;col++){
            cout << col+1;
            cout << " ";
            count = col;
        }

        // Part III
        for(int col=count;col>=1;col--){
            cout << col;
            cout << " ";
        }

        cout << endl;
    }
}