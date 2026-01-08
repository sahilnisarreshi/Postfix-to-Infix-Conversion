#include<iostream>
#include <stack>
#include<string>
using namespace std ;
string solve(string val1,string val2,char ch){
    string s="";
    s+=val1;
    s.push_back(ch);
    s+=val2;
    return s;
}
int main(){
    string s = "79+4*8/3-"; 
    stack<string> val;
    for(int i = 0 ; i<s.length() ; i++){
        if(s[i]>=48 && s[i]<=57){ // then it is a oprator
            val.push(to_string(s[i]-'0')); // that number - zero
        }
        else{ // kaam karo --> evaluation karo
            string val2 = val.top();
            val.pop();
            string val1 = val.top();
            val.pop();
            string ans = solve(val1,val2,s[i]);
            val.push(ans);
        }
    }
    cout<<val.top();
}