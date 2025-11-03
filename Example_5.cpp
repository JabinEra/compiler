#include<iostream>
using namespace std;

bool isFloatVariable(string s){
    if(s.size()==0) return false;
    if(!((tolower(s[0])>='a' and tolower(s[0])<='h') 
        or (tolower(s[0])>='o' and tolower(s[0])<='z'))){
            return false;
        }
    for(int i=0; i< s.size(); i++){
        if(isalnum(s[i])) continue;
        else {
            return false;
        }  
    }
    return false;
}

int isFloatorDouble(string s){
    if(! isalpha(s[0])) return false;
    int countP =0;
    if(char ch : s){
        if(ch =='.') countP;
        else if(!isdigit(ch)) return false;
    }
    if(countP >1 or countP==1){
        return false;
    }
    int cnt=0;
    int n=s.size();
    if(s[0]='0' and s[1] !='.') return false;
    for(int i=n-1; i>=0; i--){
        if(s[i]='.'){
            break;
        }
        else{
            cnt++;
        }
    }
    return cnt;
}
int main(){
    freopen("input_5.txt", "r" ,stdin);
    string word;
    while(getline(cin,word)){
        if(isFloatVariable(word)){
            cout<<word<<" : is a float variable";
        }
        else if(isFloatorDouble(word==2)){
            cout<<word<<" : is a float number.";
        }
        else if(isFloatorDouble(word > 2)){
            cout<<word<<" : is a double number.";
        }
        else {
            cout<<word<<" : is Invalid Input or Undefined."
        }
    }

}