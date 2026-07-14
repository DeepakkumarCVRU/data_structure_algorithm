#include <iostream>
using namespace std;


class Node {
    public:
        int data ;
        Node *next;

    
    Node(int value){
        data = value;
        next= NULL;
    }
};




int main (){

    Node *Head;

    if(Head==NULL){
        Head = new Node(12);
    }else{
        Node *temp;
        temp = new Node(13);

        temp->next = Head;
        Head = temp;
    }


    //Insert Node at the start of the linked list

    // int arr [] = {1,2,3,4,5,6};

    // for(int i = 0 ; i< sizeof(arr); i++ ){
    //     if(Head == NULL){
    //         Head = new Node(arr[i]);
    //     }else{
    //         Node *temp;
    //         temp = new Node(arr[i]);
    //         temp->next = Head;
    //         Head=temp;
    //     }
    // }

    Node *temp = Head;

    while (temp != NULL){
        cout<< temp->data << " ";
        temp = temp->next;
    }
    


}