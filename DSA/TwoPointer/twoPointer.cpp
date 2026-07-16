#include <iostream>
#include <vector>
// #include <algorithm> // Required header
#include <climits>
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


int twoSum (vector <int> arr, int size, int target){
    //brute force
    for(int i=0; i<size-1; i++){
        for(int j=i+1; j<size; j++){
            if(arr[i]+arr[j]== target){
                cout <<  arr[i] << " " << arr[j];
            }
        }
    }

    //using binary search

    // for(int i =0; i<size-1; ){
    //     int x = target - arr[i];
    //     int start =i+1 , end = size -1;
    //     // cout << "end : " << end << endl;
    //     while (start<= end){
    //         int mid = start + (end -start)/2;
    //         if(arr[mid] == x){
    //             // cout << mid << " " << start << " ";
    //             return arr[start] , arr[mid];
    //         }else if(mid>= x){
    //             end = mid -1;
    //             i++;
    //         }else{
    //             start = mid +1;
    //             i++;
    //         }
    //     }   
    // }


    // using two pointer

    int start =0 , end = size -1;

    while (start < size){
        if(arr[start]+arr[end] == target){
            return arr[start], arr[end];
            break;
        }else if(arr[start]+arr[end] > target){
            end --;
        }else{
            start ++;
        }
    }

    cout << arr[start] << " " << arr[end];
}

int maxArea (vector<int> arr, int size){
    int start =0 , end =size-1 ;
    int maxarea = 0;
    int width = end -start;
    
    while(start < end){
        if(arr[start]<=arr[end]){
            int totalArea = arr[start] * width;

            if(totalArea > 0 && totalArea > maxarea){
                maxarea = totalArea;
            };
            start ++;
        }else {
            int totalArea = arr[end] * width;
            
            if(totalArea >0 && totalArea > maxarea){
                maxarea = totalArea;
            };
            end --;
        }
    }
    return maxarea;
}


int maxArea1 (vector<int> arr, int size){
    // double totalwater =0 ; 
    // for (int i=0 ; i<size; i++){
    //     for(int j=i+1; j<size; j++){
    //             int width = j-i;
    //             int minn = min(arr[i], arr[j]);
    //             double totalarea = minn * width;
    //                 if(totalarea > totalwater){
    //                     totalwater = totalarea;
    //                 }
    //     }
    // }
    // return totalwater;

    int start = 0, end = size - 1;
        int totalwater = 0;

        while (start < end) {
            int width = end - start;
            int minHeight = min(arr[start], arr[end]);

            int totalArea = minHeight * width;
            totalwater = max(totalArea, totalwater);

            if (arr[start] <= arr[end]) {
                start ++;
            }else{
                end --;
            }
        }
        return totalwater;
}

//not working
vector <int> productWithoutself ( vector <int> &arr, int size ){
    // int low = 0 , heigh =0, totalproduct = 1;
    // vector<int> num ;
    // while(low<size){
    //     if(heigh < size && heigh !=low){
    //         totalproduct = arr[heigh] * totalproduct;
    //         heigh ++;
    //     } else if(heigh == low && ){
               
    //     }
    //     num.push_back(totalproduct);
    //     totalproduct= 1;
    //     low ++;
    // };

    // for(int x: num){
    //     cout << x << " ";    
    // };
    // return num ;



    vector <int> num ; 
    int product =1;
    for(int i=0; i<size ; i++){
        for(int j=0 ; j<size ; j++){
            if(j==i){
                continue;
            }else{
                product  = arr[j] * product;
            }
        }
        num.push_back(product);
        product = 1; 
    }


    for(int x: num){
        cout << x << " ";
    };
    return num;

}

// not working 
void productWithoutself1(vector<int> &arr , int size ){
    vector <int> num ;
    int start =0 , end = 0; 
    int totalpoduct  = 1 ; // answer

    while(start < size && end < size){
        if(start == end){
            end ++;
            continue;
        }else{
            
            totalpoduct = arr[end] * totalpoduct;
            end ++;
        }
        start ++;
    }
    num.push_back(totalpoduct);
    totalpoduct = 1; 
    
}


int maxProfit (vector<int> arr, int size ){
    int start =0 , end =size -1;
    int maxPorfit= INT_MIN;

    while(start<end){
        int profit= arr[end] - arr[start];

        if(profit> maxPorfit){
            maxPorfit = profit;
        }
    }
}


int main (){
   
    vector <int> arr = {1,2,3,4};
    int size = arr.size();
    productWithoutself1(arr, size);
    
}