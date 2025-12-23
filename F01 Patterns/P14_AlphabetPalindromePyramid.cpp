#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;
    int end=0;

    for(int row=0;row<n;row++){
        for(int col=0;col<row+1;col++){
            int ans = col + 1;
            char ch = ans + 'A' - 1;
            cout << ch;
            end = col + 1;
        }

        end = end - 1;
        for(;end>=1;end--){
            int ans = end;
            char ch = ans + 'A' - 1;
            cout << ch;
        }
        cout << endl;
    }
}