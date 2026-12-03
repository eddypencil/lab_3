#include <iostream>
using namespace std;


class Node {
    public:
    Node* prev = nullptr;
    Node* next = nullptr;
    int data;


    Node(Node* prev, Node* next, int data) {
        this->prev = prev;
        this->next = next;
        this->data = data;
    }
};

class LinkedList{
    public:
    Node* head= nullptr;
    Node* tail = nullptr;
    Node* current = nullptr;
    int count=0;


    void add(int data) {
    if (head == nullptr) {
        head = new Node(nullptr, nullptr, data);
        tail = head;
        count++;
    }
    else {
        tail->next = new Node(tail, nullptr, data);
        tail = tail->next;
        count++;
    }
}
    void InsertAfter(int data, int afterData) {
    current = head;

    while (current != nullptr && current->data != afterData) {
        current = current->next;
    }

    if (current == nullptr) {
        cout << "no target data dound";
        return;
    }

    Node* newNode = new Node(current, current->next, data);

    if (current->next != nullptr) {
        current->next->prev = newNode;
    }
    else {
        tail = newNode;
    }
    count++;
    current->next = newNode;
}


void InsertBefore(int data, int beforeData){

    current = head;
    while(current != nullptr && current->data != beforeData){
        current= current->next;                   
    }
      if (current == nullptr) {
        cout << "data not found";
        return;
    }
    Node* newNode = new Node(current->prev,current,data );
    
    if (current->prev != nullptr) {
        current->prev->next = newNode;
    }
    else {
        head = newNode;
    }

    current->prev = newNode;
    count++;
}


 int GetCount(){
    return count;

 }

 void Display(){
    current = head;
    while(current != nullptr){
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
 }

 int GetDataByIndex(int index){
    current = head;
    for(int i = 0 ; i<index ; i++){
        current = current-> next;
    }

    return current-> data;

 }

 int &operator[](int index){
     current = head;
    for(int i = 0 ; i<index ; i++){
        current = current-> next;
    }

    return current-> data;


 }





};

void swapInt(int &a , int &b){
    int temp = a;
    a=b;
    b=temp;
}

void selection_sort(LinkedList l){

    
    for(int i =0 ; i< l.GetCount(); i++){
        int minIndex=i;
        for(int j=i ; j< l.GetCount() ; j++){
            if(l[minIndex]>l[j]){
                minIndex=j;
            }



        }
         swapInt(l[i],l[minIndex]);
    }


}


int main(){

LinkedList l;
l.add(15);
l.add(1000);
l.add(3);
l.add(9);
l.add(11);


selection_sort(l);
l.Display();

    return 0;
}
