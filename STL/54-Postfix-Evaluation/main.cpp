#include <iostream>
#include <stack>
#include <string>
#include <cctype>
#include <stdexcept>
using namespace std;


int f(const string& str_expr, int varmap[]) {
    stack<int> s;
    
    for(int i = 0; i < str_expr.length(); i++) {
        char ch = str_expr[i];
        if(isalpha(ch)) {
            int c = varmap[ch - 'a'];
            s.push(c);
        } else {
            if (s.size() < 2) {
                throw invalid_argument("Invalid postfix expression");
            }
            int op_1 = s.top();
            s.pop();
            int op_0 = s.top();
            s.pop();
            int result;
            switch (ch)
            {
            case '+':
                result = op_0 + op_1;
                break;
            case '-':
                result = op_0 - op_1;
                break;
            case '*':
                result = op_0 * op_1;
                break;
            case '/':
                if (op_1 == 0) {
                    throw invalid_argument("Division by zero");
                }
                result = op_0 / op_1;
                break;        
            
            default:
                throw invalid_argument("Invalid operator");
            }
            s.push(result);
        }
    }
    return s.top();
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cout << "No expression provided \n";
        return 1;
    }

    string str_expr = argv[1];    
    int varmap[26] = {0};

    
    try {
        for (int i = 2; i < argc; i++) {
        string strarg = argv[i];
        char ch = strarg[0];

        int val = stoi(strarg.substr(2));

        varmap[ch - 'a'] = val;
        }
       cout << f(str_expr, varmap);
    }
    catch(const std::exception& e)
    {
        cerr << "Error: " << e.what() << '\n';
        return 1;
    }
    
    


    return 0;
}