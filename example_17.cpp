#include<bits/stdc++.h>
using namespace std;

int precedence(char op)
{
    if(op=='+'||op=='-') return 1;
    if(op=='*'||op=='/') return 2;
    return -1;

}
string infixToPostfix(string exp)
{
    stack<char> st;
    string output="";

    for(char c: exp)
    {
        if(isalnum(c))
        {
            output+=c;
        }
        else if(c=='(')
        {
            st.push(c);
        }
        else if(c==')')
        {
            while(!st.empty() && st.top()!='(')
            {
                output+=st.top();
                st.pop();
            }
            if(!st.empty())
                st.pop();
        }
        else if(c=='+'||c=='-'||c=='*'||c=='/')
        {
            while(!st.empty()&&precedence(st.top())>=precedence(c))
            {
                output+=st.top();
                st.pop();
            }
            st.push(c);
        }


    }
    while(!st.empty())
    {
        output+=st.top();
        st.pop();
    }
    return output;
}

string solve(string str){
    string temp="" , postfix="";
    stack<string> stk;
    for(char c: str){
        if(c !=' ') temp +=c;
        else {
            if(temp=="then"){
                temp="";
                continue;
            }
            if(temp == "if"){
                stk.push(temp);
            }
            else if(temp == "else"){
                stk.push(temp);
            }
            else{
                postfix += infixToPostfix(temp);
                while(!stk.empty() && stk.top()=="else"){
                    postfix += "?";
                    stk.pop();
                    stk.pop();
                }
            }
            temp="";
        }
        
    } 
    if(temp != ""){
        if(temp =="then"){
            //go back
        }
        if(temp =="if" || temp=="else"){
            stk.push(temp);
        }
        else{
            postfix += infixToPostfix(temp);
            while(!stk.empty() && stk.top()=="else"){
                postfix +="?";
                stk.pop();
                stk.pop();
            }
        }
        
    }
    return postfix;
}

int main()
{
    //string exp="(A-B)*(D/E)";

    cout<<"Infix: "<<endl;
    string exp="if a then if c-d then a+c else a*c else a+b";
    string ans=solve(exp);
    cout<<"Postfix : "<<ans<<endl;


    return 0;
}