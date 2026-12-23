#include<bits/stdc++.h>
using namespace std;
int main(){
    map<char,int> mpp;
    string s = "apple";
    for(auto hehe:s){
        mpp[hehe]++;
    }

    for(auto hehe:mpp){
        cout << hehe.first << " " << hehe.second << endl ;
    }
    if(mpp.find('p') != mpp.end()){
        cout << "It appears " << mpp.find('p')->second;
    }
}