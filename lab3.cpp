//Prefix expression evaluation using stack in C++

#include <iostream>
#include <stack>
#include <string>
#include <cctype>
using namespace std;

bool isOperand(char c) {
    return isdigit(c);
}

double evaluatePrefix(string exprsn) {
    stack<double> st;

    for (int j = exprsn.length() - 1; j >= 0; j--) {
        char c = exprsn[j];

        if (isOperand(c)) {
            st.push(c - '0');
        } else {
            double o1 = st.top(); st.pop();
            double o2 = st.top(); st.pop();

            switch (c) {
                case '+': st.push(o1 + o2); break;
                case '-': st.push(o1 - o2); break;
                case '*': st.push(o1 * o2); break;
                case '/': st.push(o1 / o2); break;
                default:
                    cout << "Invalid operator!\n";
            }
        }
    }

    return st.top();
}

int main() {
    string exprsn;

    cout << "Enter prefix expression: ";
    cin >> exprsn;

    cout << "Result: " << evaluatePrefix(exprsn) << endl;

    return 0;
}