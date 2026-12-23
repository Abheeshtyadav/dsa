#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* N;

    Node(int data , Node* N){
        this->data=data;
        this->N=N;
    }
};

Node* arrtoLL(vector<int> v){
    Node* head = new Node(v[0] , nullptr);
    Node* mover = head;
    for(int i = 1 ; i < v.size() ; i++){
        Node* temp = new Node(v[i] , nullptr);
        
        mover->N = temp;
        mover = temp;
    }
    return head;
}

int main(){
    vector<int> v = {1,2,4,2,3};
    cout << arrtoLL(v)->data;
}