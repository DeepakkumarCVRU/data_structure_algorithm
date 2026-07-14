#include <iostream>
#include <vector>
using namespace std; 

void LinearSearch(vector <int> arr,int size, int num){

        for(int i =0; i<size; i++){
            if(arr[i] == num){
                cout<< i;
            }
        }
};


int binarySerach( vector <int>& arr, int size , int target){
        
    int start = 0;
    int end = size-1;
    
    while (start <=end){
        int mid  = (start + end) / 2;
        if(target > arr[mid]){
            start = mid +1;
        }else if(target < arr[mid]){
            end = mid -1; 
        }else if(target == arr[mid]){
            return mid;
        }
    }
    return -1;
    
};


int leetcode(vector <int> &arr, int size , int target){
    int start =0, end = size-1;

    while(start<=end){
        int mid = (start +end )/2;


        if(arr[mid]<target){
            start = mid +1;

        }else if (arr[mid]> target){

           end = mid -1;
            cout<< start << "this is start";
            cout<< end << "this is end";
        }else if (arr[mid] == target){
            return mid;
        }
    }
    cout << start << " ";
    return start;
}


//search in rotated sorted array
int leetcode33 (vector <int > arr , int size, int target){
    int start =0 , end = size-1;

    while (start <= end){
        int mid = start + (end -start)/2;
        
        if(arr[mid] == target){
            return mid;
        }
        if(arr[start] <= arr[mid]){
            if(arr[start] <= target && target <= arr[mid]){
                end = mid -1;
            }else{
                start = mid +1;
            }
        }else{
            if(arr[mid] <= target && target <= arr[end] ){
                start = mid +1;
            }else{
                end = mid -1;
            }
        }
    }
    return -1;
}


int peakIndexInMountainArray ( vector<int> arr, int size){
    int start =0, end = size-1;

    while (start<=end){
        int mid = start + (end -start)/2;

        if(arr[mid] >arr[mid-1] && arr[mid] > arr[mid+1]){
            return mid;
        }

        if(arr[mid]> arr[mid-1]){
            start = mid +1;
        }else{
            end = mid -1;
        }
    }
    
}

int main (){

    // vector <int> arr = {4,5,6,7,0,1,2};
    // vector <int> arr = {1,3,5,6};
    vector <int> arr = {3,5,3,2,0};
    
    int size = arr.size();

    
    cout << peakIndexInMountainArray(arr, size);
    
    
    
    
}