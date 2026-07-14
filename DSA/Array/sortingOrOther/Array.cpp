#include<iostream>
using namespace std;


int main (){
    int arr2d [4][2] = {1,2,3, 4,5 ,6, 7, 8};        
    int number=7;
    for(int i = 0 ; i<4; i++ ) {
        for(int j = 0; j<2 ; j++){
            if(number == arr2d[i][j]){
                cout<<"this is no 7" << i << j;
            }
        };
    }
}