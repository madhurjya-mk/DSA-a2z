#include<bits/stdc++.h>
using namespace std;

int main() {
   
   // code for grading system of an school
   int marks;
   cin >> marks;
   if(marks <30 && marks >=0){
    cout << "your grade is F";
   }
   else if( marks < 45){
    cout << "your grade is C ";
   }
      else if(marks < 60){
    cout << "your grade is B ";
   }
      else if( marks < 75){
    cout << "your grade is A ";
   }
      else if( marks < 85){
    cout << "your grade is Star ";
   }
      else if( marks <= 100){
    cout << "your grade is Distinction ";
   }
   else{
    cout << "you've entered an wrong input";
   }


    return 0;
} 