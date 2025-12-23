/*

********1********
*******2*2*******
******3*3*3******
*****4*4*4*4*****
****5*5*5*5*5****

*/

#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    for(int row=0;row<n;row++){
        // Part I
        for(int col=0;col<((n*2)-row-2);col++){
            cout << "*";
        }

        // Part II
        for(int col=0;col<row+1;col++){
           cout << row+1;
           if(col==row){
            continue;
           }
           cout << "*";
        }

        // Part III
        for(int col=0;col<((n*2)-row-2);col++){
            cout << "*";
        }
        
        cout << endl;
    }
}