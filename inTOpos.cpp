#include<iostream>
#include<stack>
#include<cctype>
using namespace std;
class inTOpos{
	public:
		void convert(string infix){
			string postfix;
			stack<char>st;
			int n=infix.length();
			for(int i=0;i<n;i++){
				char c=infix[i];
				if(isalnum(c)){
					postfix+=c;
				}
				else if(c=='('){
					st.push(c);
				}
				else if(c==')'){
					while(!st.empty() && st.top()!='('){
						postfix+=st.top();
						st.pop();
					}
					st.pop();
				}
				else{
					while(!st.empty() && precedence(c)<=precedence(st.top())){
						postfix+=st.top();
						st.pop();
					}
					st.push(c);
				}
			}
			
			while(!st.empty()){
				postfix+=st.top();
				st.pop();
			}
			cout<<"postfix: "<<postfix<<endl;
		}
		int precedence(char c){
			if(c=='^')return 3;
			if(c=='*' || c== '/')return 2;
			if(c=='+' || c=='-')return 1;
			return -1;
		}
};
int main(){
	inTOpos k;
	string infix;
	cout<<"Enter infix expression"<<endl;
	cin>>infix;
	k.convert(infix);
}
