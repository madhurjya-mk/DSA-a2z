#include<bits/stdc++.h>
using namespace std;

/*PASS BY REFERENCE
now the output is
10
15
20
20
so the actual address of the variable is passed to the function
thats why it is called the pass by reference
*/

void dosomething(int &val){
    cout << val << endl;
    val += 5 ;
    cout << val << endl;
    val += 5 ;
    cout << val << endl;
    
}
int main(){
    int val = 10;
    dosomething(val);
    cout << val << endl;
    return 0;
}