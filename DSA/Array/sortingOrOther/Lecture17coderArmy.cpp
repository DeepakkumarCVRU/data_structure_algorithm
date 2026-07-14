#include <iostream>
#include <vector>
#include <climits>
using namespace std;


void printArray (int arr[], int size){
    for(int i =0; i<size; i++){
        cout<< arr[i]<< " "; 
    }
};


void selectionSort (int arr[], int size){
    for(int i=0; i<size-1; i++){
        int index = i; 
        for(int j=i+1; j<size; j++){
            if(arr[j]<arr[index]){
                index = j; 
            }
        }
        swap(arr[i] , arr[index]);
    }

    printArray(arr, size);
}


void bubblesort (int arr[], int size){
    for(int i =0 ;i<size-1; i++){
        for(int j=0; j<size-i-1; j++){
            if(arr[j]> arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
printArray(arr, size);
}


void insertionSort (int arr[], int size){
    for(int i =1 ; i<size; i++){
        int current = arr[i];
        int previous = i-1;

        while (previous >=0 && arr[previous] < current )
        {
            
            arr[previous + 1] =  arr[previous];
            previous --;
        }
        arr[previous] = current;  // placing the current element its currect position
        
    }
}


int main (){

    int arr[]= {2,11,7, -1, 2 , -10};
    int size = sizeof(arr)/sizeof(arr[0]);
    insertionSort(arr, size);
    printArray(arr, size);
    // selectionSort(arr, size);
    
    
}