#include <iostream>
#include <vector>
#include <climits>
using namespace std; 

vector <int> prefixSum (vector <int> arr, int size){

    vector <int> num (size);
    num[0] = arr[0];
    
    for(int i = 1 ; i<size; i++){
        num[i] = num[i-1] + arr[i];
    }

    return num ;
}


// TODO fo work 
vector <int> sufixSum (vector <int> arr , int size){
    vector <int> num (size);
    num[size] = arr[size];

    for(int i=size-1; i>=0; i--){
        num[i] = arr[i] + num[i+1];
    }

    return num ;
}


void posibleSubarray (vector <int> arr , int size ){
    int totalSubArray = 0;
    for(int i=0 ; i<size ;i++){
        for(int j =i; j<size ; j++){
            for (int k = i; k<= j ; k++){
                cout << arr[k] << " "; 
            }
            totalSubArray ++;
            cout << endl;
        }
    }
    cout << "total SubArray : " << totalSubArray;
}


bool divideArray (vector <int> arr, int size){

    int totalSum = 0;
    int prefixSum = 0;
    // int sufixSum = totalSum - prefixSum;  

    for(int i =0 ; i<size ; i++){
        totalSum = arr[i] + totalSum;
    }


    for(int i=0; i<size-1 ; i++){
        prefixSum  = prefixSum + arr[i];
        int sufixSum = totalSum - prefixSum;  

        if(prefixSum == sufixSum){
            return 1;
        }
    }

    return 0;
}

void maxSumArraySum (vector <int> arr, int size){
    // brute force 
    int maximum = INT_MIN;
    for(int i=0 ; i<size ; i++){
        for(int j=i ; j<size; j++ ){
            int maxsum = 0; 
            for(int k = i ; k<=j ; k++){
                maxsum += arr[k];
                maximum = max(maximum , maxsum);
            }
            
        }
    }
    cout << "maximum subarray sum : " << maximum;
}

int main (){
    // vector <int> num = {-2,1,-3,4,-1,2,1,-5,4};
    vector <int> num = {5,4,-1,7,8};
    int size = num.size();
    
    maxSumArraySum(num , size);

}