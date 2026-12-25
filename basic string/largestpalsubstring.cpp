#include<bits/stdc++.h>
using namespace std;

class Solution {
public:

    bool ispal(string s){
        string curr = "";
        if(s.size() < 2)
        return true;
        for(int i = s.size()-1 ; i >=0 ; i--){
            curr+=s[i];
        }
        if(curr == s){
            return true;
        }
        else{
            return false;
        }
    }
    string longestPalindromeBRUTE(string s) {
        if(s.size() == 1)
        return s;
        vector<string> v;
        string curr = "";
        string currLargest = "";
        for(int i = 0 ; i < s.size() ; i++){
            curr+=s[i];
            for(int x = i+1 ; x < s.size() ; x++){
                curr+=s[x];
                if(ispal(curr)){
                    v.emplace_back(curr);
                }
            }
            curr = "";
        }
        int max = 0;
        string lar = "";
        for(auto hehe:v){
            if(hehe.size() > max){
                max = hehe.size();
                lar = hehe;
            }
        }
        return lar;
    }

        string longestPalindromeOPTI(string s) {
        if(s.size() == 1)
        return s;
        vector<string> v;
        string curr = "";
        string currLargest = "";
        string lstring = "";
        int maxi=0;
        for(int i = 0 ; i < s.size() ; i++){
            curr+=s[i];
            for(int x = i+1 ; x < s.size() ; x++){
                curr+=s[x];
                if(ispal(curr)){
                    if(curr.size() > maxi){
                        maxi = curr.size();
                        lstring=curr;
                    }
                }
            }
            curr = "";
        }
        if(lstring.size() == 0)
        return lstring+=s[0];
        return lstring;


    }
    
};


int main(){
    string s = "ac";
    Solution SS;
    cout << SS.longestPalindromeOPTI(s);
}