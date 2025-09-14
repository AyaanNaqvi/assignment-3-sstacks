//
// Created by ASUS on 14-09-2025.
//
#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s;
    int operation;
    int input;

     {

        cout << "1 Push"<<endl;
        cout << "2. Pop"<<endl;
        cout << "3. isEmpty"<<endl;
        cout << "4. Size"<<endl;
        cout << "5. Peek"<<endl;

        cout << "Enter choice: ";
        cin >> operation;

        switch (operation) {
            case 1:
                cout << "Enter value: ";
                cin >> input;
                s.push(input);
                cout << input << " pushed.\n";
                break;
                    case 2:
                if (s.empty())
                    cout << "Stack Underflow!\n";
                else {
                    cout << s.top() << " popped.\n";
                    s.pop();
                }
                break;
            case 3:
               if (s.empty())cout<<"empty"<<endl;
                break;

                   case 4:
                cout << "Stack size: " << s.size() << endl;
                break;
                case 5:
                if (s.empty())
                    cout << "Stack is empty.\n";
                  else
                       cout << "Top element: " << s.top() << endl;
                  break;

        }
    }
    return 0;
}
