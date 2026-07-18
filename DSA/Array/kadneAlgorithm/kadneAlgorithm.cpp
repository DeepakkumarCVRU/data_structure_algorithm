#include <iostream>
#include <vector>
#include <climits>
using namespace std;

//brute force 
void posibleSubArraySum (vector <int > v, int size){
    int total = INT_MIN;
    int sum = 0;

    for(int i =0; i<size; i++){
        for(int j = i ; j<size; j++){
            for(int r = i ; r <= j ; r++){
                sum = sum + v[r];
                if(sum > total){
                    total = sum ;
                    cout << v[r];
                }
                // cout << v[r] << " ";
            }
            sum = 0;
            cout << endl;
        }
    }
    cout << total;
}


void maxSubarraysum (vector<int> arr, int size){
    int currentSum =0, maxSum = INT_MIN;
    for(int i=0; i<size ; i++){
        currentSum += arr[i];
        maxSum = max(currentSum , maxSum);
        if(currentSum <0 ){
            currentSum = 0; 
        }
    }
}
int main (){
    vector <int > arr = {-1,1,2,3,4,-5};
    int size = arr.size();

    posibleSubArraySum(arr, size);
    
}