#include <iostream>
using namespace std;

int main(){
    // for(int i =1 ; i<=4 ; i++){
    //     for(int j=1; j<=4; j++){
    //         cout<< j;
    //     };
    //     cout<< endl;
    // }


    // int n=1;
    // for(int i=1; i<=3; i++){
    //     for(int j=1; j<4; j++){
    //         cout<< n;
    //         n++ ;
    //     }
    //    cout<<endl;
    // }


    // for(int i =1; i<10; i++){
    //     for(int j=1; j<=i; j++ ){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }


    // int num = 1;
    // for(int i =1; i<5; i++){
    //     for(int j =1; j<=i; j++){
    //         cout<< num;
    //     }
    //     num++;
    //     cout<<endl;
    // }

    // for(int i =1; i<5; i++){
    //     for(int j =1; j<=i; j++){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }

//    int n=5; 
//    for(int i =1 ; i<n; i++){
//     for(int j=i; j>0; j--){
//         cout<< j;
//     }
//     cout<<endl;
//    }


    // int n= 4 , start=1; 
    // for(int i =1; i<=n; i++){
    //     for(int j=1; j<=i; j++){
    //         cout<< start;
    //         start ++;
    //     }
    //     cout<< endl;
    // }


    // int n=5;
    // int num =1;
    // for(int i = 0; i<n; i++){
    //     cout<< " ";
    //     for(int j = i; j<n; j++ ){
    //         cout<< num;
    //     }
    //     num++;
    //     cout<<endl;
    // }


    int arr [] = {1, 2, 3, 4};

    int add=0 ;
    int  product=1;

    cout<< "size of array" << sizeof(arr);
    for(int i = 0; i<sizeof(arr); i++){
        add = add+arr[i];
        product = product * arr[i];
    }

    cout<<"add value  : " << add << " product value" << product << endl;

}
