//
// Created by ASUS on 14-09-2025.
//
#include<iostream>
#include<stack>
#include <string>
using namespace std;

int main() {
    stack<char>s ;
    string name="ayaan";
    string reversedname;
for (char c:name) {
    s.push(c);
}
    for (char c:name) {
        reversedname+=s.top();
        s.pop();
    }

cout<<reversedname;



}
