#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    for(int row=0;row<n;row++){
        int count = row;
        for(int col=0;col<n-row;col++){
            if(col==0 || col==n-row-1 || row==0 || row==n-1){
                cout << count+1;
                cout << " ";
            }
            else{
                cout << "  ";
            }
            count++;
        }
        cout << endl;
    }
}