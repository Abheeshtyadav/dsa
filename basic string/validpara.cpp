//valid para
#include<bits/stdc++.h>
using namespace std;

bool brute(string s){
    int countp=0 , countq=0,countr=0;
    for(auto hehe:s){
        if(hehe=='(')
        countp++;
        else if(hehe==')')
        countp--;
        else if(hehe=='[')
        countq++;
        else if(hehe==']')
        countq--;
        else if(hehe=='{')
        countr++;
        else if(hehe=='}')
        countr--;

        if(countp <0 || countq < 0 || countr < 0)
        return false;



    }
    if(countp == 0 && countq==0&&countr==0){
        return true;
    }
    else
    return false;
}

bool s(string para){
    stack<char> s; 
    for(auto hehe:para){
        if(hehe=='(' || hehe=='[' || hehe =='{'){
            s.emplace(hehe);
        }
        if(hehe==')'){
            if(s.top() == '(')
            s.pop();
            else
            return false;
        }
        else if(hehe == ']'){
                        if(s.top() == '[')
            s.pop();
            else
            return false;
        }
               else if(hehe == '}'){
                        if(s.top() == '{')
            s.pop();
            else
            return false;
        }
    }
    if(s.empty())
    return true;
    else
    return false;

}
int main(){
    string para = "()() ([)]";
    cout <<( s(para) ? "true":"false" )<< endl;
}