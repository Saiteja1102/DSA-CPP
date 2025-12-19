
/*
row0 -> total numbers of cols *
row1 -> 1st and last *, spaces in between(totalcols - 2)
.
.
rowN -> total numbers of cols *
*/



#include<iostream>
using namespace std;

int main(){
    int rowCount, colCount;
    cout << "Enter number of rows: ";
    cin >> rowCount;
    cout << "Enter number of colums: ";
    cin >> colCount;

    for(int row=0;row<rowCount;row++){
        // 1st and last row
        if(row == 0 || row == rowCount - 1){
            for(int col=0;col<colCount;col++){
                cout << "* ";
            }
        }
        else{
            cout << "* ";
            for(int col=0;col<colCount-2;col++){
                cout << "  ";
            }
            cout << "* ";
        }
        cout << endl;
    }
}