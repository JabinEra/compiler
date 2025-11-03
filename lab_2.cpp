// Online C++ compiler to run C++ program online
#include<bits/stdc++.h>
#include <iostream>
using namespace std;

bool charVar(string s){
    if(s.size()>=3 && s.substr(0,3)=="ch_"){
        for(int i=3; i<s.size(); i++){
            if(!isalnum(s[i])){
                return false;
            }
        }
        return true;
    }
    return false;
}
bool intVar(string s){
    if(s.size()<3 ) return false;
    if(tolower(s[0])>='i' && tolower(s[0]<='n')){
        if(s[1] !='_') return false;
        if(!isalnum(s[2]) || s[2]=='0'){
            return false;
        }
        for(int i=3; i<s.size(); i++){
            if(!isalnum(s[i])){
                return false;
            }
        }
    }
    return true;
}

bool binaryNum(string s){
    if(s.size()==0 || s[0]!='0'){
        return false;
    }
    if(s[0]=='0' && (s[1]=='0' || s[1]=='1')){
        for(int i=2; i<s.size(); i++){
            if(s[i]!=0 || s[i]!='1'){
                return false;
            }
        }
    }
    return true;
}
bool intNum(string s){
    if(s.size()==0) return false;
    if(s[0]>='1' || s[0]<='9'){
        for(int i=1; i<s.size(); i++){
            if(!isdigit(s[i])){
                return false;
            }
        }
    }
    return true;
}


int main()
{
    cout<<"enter string: ";
    string str;
    while(getline(cin,str)){
        if(charVar(str)){
            cout<<"Character Variable: "<<str<<endl;
        }
        else if(binaryNum(str)){
            cout<<str<<" : binary number."<<endl;
        }
        else if(intVar(str)){
            cout<<str<<" :  integer variable.";
        }
        else {
            cout<<"invalid input"<<endl;
        }
    }
}