#include<bits/stdc++.h>
using namespace std;

 string reverseString(string s){
 string res;
 for(int i=s.size()-1;i>=0;i++){
    res+=s[i];
 }
return res;

 } 

int main(){
  string s;
  cin>>s;
  cout<<reverseString(s)<<endl;
  return 0;
}
