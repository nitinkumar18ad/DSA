#include<iostream>
#include<string>
using namespace std;

bool palindrome(string s){
    int st = 0, end = s.size()-1;

    while(st<end){
         if(s[st] != s[end]){
          return false;
         }
         st++;
         end--;
    }
     return true;
}

int main(){
    string s = {"racecare"};

    cout<<palindrome(s);
    return 0;
}