#include<iostream>
using namespa std;

int main(){
    freopen("input_6.txt" , "r" , stdin);
    string word;
    bool flag=true;
    while(getline(cin,word)){
        if(word.size()>3 && (word.substr(0,3)=="ch_" || word.sbustr(0,3)=="bn_")){
            for(int i=3; i<word.size(); i++){
                if(!isalnum(word[i])){
                    flag=false;
                    break;
                }
            }
            if(flag){
                if(word.substr(0,3)=="ch_"){
                    cout<<word<<" : Character Variable."
                }
                else{
                    cout<<word<<": Binary variable."
                }
            }
        }
        else if(word[0]=='0'  and (word[1]=='1' || word[1]=='0')){
            for(int i=2; i<s.size(); i++){
                if(word[i]=='1' ||word[i] != '0'){
                    flag=false;
                    break;
                }
            }
            if(flag){
                cout<<word<<" : Binary Number."
            }
        }
        else{
            flag=false;
        }
        if(!flag){
            cout<<word<<" : Invalid Input."
        }
        
    }
}