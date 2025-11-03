
#include<bits/stdc++.h>
#include<iostream>
using namespace std;

bool is_digit(char c){
    if(c>='0' && c<='9')
    {return true;}
    else {return false;}
}
bool is_letter(char c){
    if(tolower(c)>='a' && tolower(c)<='z'){
        return true;
    }
    else {return false;}
}
bool is_special_char(char c){
    string special=".,:-";
    for(int i=0; i<special.size(); i++){
        if(c==special[i]){
            return true;
        }
    }
    return false;
}

int main(){
    string str;
    cout<<"enter a string:"<<endl;
    getline(cin,str);
    vector<char> letter,digit,special;
    int words=0, letters=0, digits=0, specials=0;
    int n=str.size();
    for(int i=0; i<n; i++){
        if(i<n-1 && str[i]==' ' && str[i+1]!=' '){
            words++;
        }
        if(is_digit(str[i])){
            digit.push_back(str[i]);
            digits++;
        }
        if(is_letter(str[i])){
            letter.push_back(str[i]);
            letters++;
        }
        if(is_special_char(str[i])){
            special.push_back(str[i]);
            specials++;
        }
    }
    cout<<"no of words: "<<words<<endl;
    cout<<"no of letters: "<<letters<<endl;
    cout<<"no of digits: "<<digits<<endl;
    cout<<"no of special characters: "<<specials<<endl;
    
    for(int i=0; i<letter.size(); i++){
        cout<<letter[i];
        if(i==letter.size()-1){
            cout<<endl;
        }
        else{
            cout<<',';
        }
    }   
       
    for(int i=0; i<digit.size(); i++){
        cout<<digit[i];
        if(i==digit.size()-1){
            cout<<endl;
        }
        else{
            cout<<',';
        }
    }
    for(int i=0; i<special.size(); i++){
        cout<<'\''<<special[i]<<'\'';
        if(i==special.size()-1){
            cout<<endl;
        }
        else{
            cout<<',';
        }
    }
    
}

