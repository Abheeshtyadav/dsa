#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeOuterParentheses(string s) {
        int depth = 0;
        string news = "";
        for(auto hehe:s){
            if(hehe == '('){
                if(depth == 0){
                    depth++;
                }
                else{
                    news+=hehe;
                    depth++;
                }
            }
            else if(hehe == ')'){
                if(depth == 1){
                    depth--;
                }
                else{
                    depth--;
                    news+=hehe;
                }
            }
            
        }
        return news;
    }
};



int main(){
    Solution SS;
    string s = "(()())";
    cout << SS.removeOuterParentheses(s);
}