#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(auto hehe:s){
            if(hehe=='(' || hehe == '[' || hehe == '{'){
                st.emplace(hehe);
            }
            else{
                if(st.empty())
                return false;
            if(hehe == ')'){
                if(st.top() == '(')
                st.pop();
                else
                return false;
            }
            if(hehe == ']'){
                if(st.top() == '[')
                st.pop();
                else
                return false;
            }
                        if(hehe == '}'){
                if(st.top() == '{')
                st.pop();
                else
                return false;
            }
        }}
        if(st.empty())
        return true;
        else
        return false;
    }
};

int main(){
    Solution SS;
    string s = "()[]}";
    cout << ( SS.isValid(s) ? "True lmao":"Nah nigga" ) << endl;

}