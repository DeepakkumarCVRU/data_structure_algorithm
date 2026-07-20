#include <iostream>
#include <vector>
using namespace std ;


// time complexity is O(n2)
vector<int> findPair (vector<int> arr,int size, int target){
    vector <int> nums ; 
    for(int i=0; i<size; i++){
        for(int j=i+1; j<size; j++){
            if(arr[i] + arr[j] == target){
                nums.push_back(arr[i]);
                nums.push_back(arr[j]);
                return nums;
            }
        }
    }
    return nums;
}


//using two pointer 
vector <int> findPair1 (vector<int> arr, int size , int target){
    int start =0 , end = size -1; 
    vector<int> nums; 

    while(start < end){
        if(arr[start] + arr[end] == target){
            nums.push_back(arr[start]);
            nums.push_back(arr[end]);
            return nums;
        }else if(arr[start] + arr[end] > target){
            end --;
        }else if(arr[start] + arr[end] < target){
            start ++;
        }
    }

    return nums;
}


int MejorityElement (vector <int> arr, int size){
    int mejorityele = arr[0];  // 1 1 1 2 2

    for(int i=0; i<size ; i++){
        int frequency = 0;
        for(int j=i+1; j<size; j++){
            if(arr[i] == arr[j]){
                frequency++;
            }

            if(frequency > size/2){
                return mejorityele;
            }
        }
        frequency = 0;
    }
}


int main (){
    vector <int> arr = { 1,1,1,2,2}; 
    int target = 22;
    int size = arr.size();
    cout <<  MejorityElement(arr , size);

}