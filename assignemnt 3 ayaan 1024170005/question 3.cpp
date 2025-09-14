#include <iostream>
#include <unordered_map>
#include <stack>
using namespace std;
int precedence( char op) {

    if (op == '^') {
        return 3;
    }
    if (op == '*' || op == '/') {
        return 2;
    }
    if (op == '+' || op == '-') {
        return 1;
    }
    return 0;
}

int main() {
    string result;
    string input="(A+B)*(A-B)";
    stack<char>s;
    for (char c:input) {
        if (isalnum(c)) {
            result+=c;
        }
        if (c=='(') {
            s.push(c);
        }
        if (c=='*'||c=='+'||c=='-'||c=='/') {
            while (!s.empty() && precedence(s.top()) >= precedence(c)) {
                result+=s.top();
                s.pop();;
            }s.push(c);
        }
        if (c==')') {

            while (!s.empty()&&s.top()!='('){

                result+=s.top();
                s.pop();
            }
            if (!s.empty() && s.top() == '(') {
                s.pop();
            }

        }
    }
        while(!s.empty()) {
            result+=s.top();
            s.pop();
        }


    cout<<input<<endl;
    cout<<result<<endl;
    return 0;
}





