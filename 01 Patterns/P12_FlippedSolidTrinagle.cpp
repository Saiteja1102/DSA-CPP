/*

* * * * * * * * 
* * *     * * * 
* *         * * 
*             * 
*             * 
* *         * * 
* * *     * * * 
* * * * * * * *

*/

#include<iostream>
using namespace std;

int main(){
    int num,n;
    cout << "Enter the number of rows: ";
    cin >> num;

    n = num/2;

    // Upper Part
    for(int row=0;row<n;row++){
        // Part I
        for(int col=0;col<n-row;col++){
            cout << "* ";
        }

        // Part II
        for(int col=0;col<2*row;col++){
            cout << "  ";
        }

        // Part III
        for(int col=0;col<n-row;col++){
            cout << "* ";
        }
        
        cout << endl;
    }

    // Lower Part
    for(int row=0;row<n;row++){
        //Part I
        for(int col=0;col<row+1;col++){
            cout << "* ";
        }

        // Part II
        for(int col=0;col<2*n-(2*row+2);col++){
            cout << "  ";
        }

        // Part III
        for(int col=0;col<row+1;col++){
            cout << "* ";
        }

        cout << endl;
    }
}