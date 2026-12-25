#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node(int data , Node* next){
        this->data=data;
        this->next = next;
    }
};

Node* vectortoll(vector<int> v){
    Node* head = new Node(v[0] , nullptr);
    Node* mover = head;
    for(int i = 0 ; i < v.size() ; i++){
        Node* temp = new Node(v[i] , nullptr);
        mover->next = temp;
        mover = temp;
    }
    return head;
}


bool search(Node* head , int what){
    Node* temp = head;
    while(temp){
        if(temp->data == what){
            return true;
        }
        temp = temp->next;
    }
    return false;
}






int main(){
    vector<int> v = {4,2,5,1,5,2,0};
    cout << (search(vectortoll(v) , 6) ? "Yes dwag" : "nah bro");
}