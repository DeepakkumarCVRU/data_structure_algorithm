#include <iostream>
#include <vector>
using namespace std;


int twoPointer (vector <int> &arr, int size){
    int start =0, end = size-1;

    while (start <=end)
    {
        if(arr[start] == 0){
            start ++;
        }else{
            if(arr[end] == 0){
                swap(arr[start], arr[end]);
            }else{
                end --;
            }
        }
    }
    
}

int main (){
    vector < int > arr = {1,0,0,1,0,1,1,};
    int size = arr.size();
    twoPointer(arr, size);

    for(int x: arr){
        cout << x << " ";
    }
}