#include <bits/stdc++.h>
using namespace std;

int main(){
  stack<int> s;
  for(int i = 0 ; i < 4 ; i++){
    int e;
    cin >> e;
    s.emplace(e);
  }
  for(auto hehe:s){
    cout << hehe << " ";
  }
}