#include <iostream>
#include <vector>

using namespace std;


int main (){
    int metrix [4][3] = {{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
    int row = 4, column = 3;

    for(int i =0 ; i<row; i++){
        for(int j=0; j<column; j++){
            cout << metrix[i][j]<< ' ';
        }
        cout << endl;
    }
}