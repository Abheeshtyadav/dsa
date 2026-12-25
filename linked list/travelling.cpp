#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node(int data , Node* next){
        this->data=data;
        this->next=next;
    }
};

Node* vectoLL(vector<int> v){
    Node* head = new Node(v[0] , nullptr);
    Node* mover = head;
    for(int i = 1 ; i < v.size() ; i++){
        Node* temp = new Node(v[i] , nullptr);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

void travel(Node* head){
    Node* temp = head;
    while(temp){
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main(){
    vector<int> v ={1,2,1,3,5};
    Node* head = vectoLL(v);
    travel(head);
}