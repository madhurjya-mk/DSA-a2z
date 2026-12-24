#include<bits/stdc++.h>
using namespace std;

//PASS BY VALUE
/*
HERE THE OUTPUT WILL BE
10
15
20
10
SO THE ACTUAL VALUE DOESNT CHANGE ONLY COPY IS SENDED TO THE FUNCTION
*/

void dosomething(int val){
    cout << val << endl;
    val += 5 ;
    cout << val << endl;
    val += 5 ;
    cout << val << endl;
    val += 5 ;
}
int main(){
    int val = 10;
    dosomething(val);
    cout << val << endl;
    return 0;
}