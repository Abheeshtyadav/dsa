#include <bits/stdc++.h>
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

Node* vtoLL(vector<int> v){
  Node* head = new Node(v[0] , nullptr);
  Node* mover = head;
  for(int i = 1 ; i < v.size() ; i++){
    Node* temp = new Node(v[i] , nullptr);
    mover->next = temp;
    mover = temp;
  }
  return head;
}

int main(){
  vector<int> v = {1,2,4,1};
  cout << vtoLL(v)->data ;

}