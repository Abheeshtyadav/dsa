#include<bits/stdc++.h>
using namespace std;



class StudentReport{
    private:
    int m1,m2,m3;
    public:
    StudentReport(int m1,int m2, int m3){
        this->m1=m1;
        this->m2=m2;
        this->m3=m3;
    }
    int total(){
        return m1 + m2 + m3;
    }
    double avg(){
        return total()/3;
    }





};

int main(){
    int m1,m2,m3;
    cin >> m1 >> m2 >> m3;
    StudentReport stt(m1,m2,m3);
    cout << stt.total();
    return 0;
}

