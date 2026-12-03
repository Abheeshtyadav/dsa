//roman to integer
#include<bits/stdc++.h>
using namespace std;
void rev(string &s){
        int fi = 0  , la = s.size()-1;
        while(fi<=la){
            swap(s[fi] , s[la]);
            fi++;
            la--;
        }
    }
int Roman(string &s){
    int sum=0;
    stack<pair<char , int>> st;
    map<char , int> m{{'I' , 1} , {'V' , 5} , {'X' , 10} , {'L' , 50} , {'C' , 100} , {'D' , 500} , {'M' , 1000}};
    rev(s);
  
    for(auto hehe:s){
        if(hehe != 'I'){
            auto w = m.find(hehe);
            sum+=w->second;
            st.emplace(hehe , w->second);
        }
        if(hehe == 'I'){
            if(st.empty()){
                sum+=1;
            }
            else{
                pair<char , int> pp{st.top()};
                if(pp.second > 1){
                    sum--;
                }
            }
        }
    }
    return sum;




}

int main(){
    string s = "IVX";
    cout << Roman(s) << endl;
}