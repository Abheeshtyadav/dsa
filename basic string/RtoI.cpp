//roman to integer
#include<bits/stdc++.h>
using namespace std;

int Roman(string s){
    int sum=0;
    for(auto hehe:s){
        if(hehe=='I')
        sum++;
        if(hehe=='V')
        sum+=5;
        if(hehe=='X')
        sum+=10;
        if(hehe=='L')
        sum+=50;
        if(hehe=='C')
        sum+=100;
        if(hehe=='D')
        sum+=500;
        if(hehe=='M')
        sum+=1000;
    }
    return sum;
}

int main(){
    cout << Roman("LVIII") << endl;
}