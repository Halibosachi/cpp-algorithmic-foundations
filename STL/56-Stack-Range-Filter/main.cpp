#include <iostream>
#include <stack>
using namespace std;

template <typename T>
void f(const stack<T>& s, stack<T>& o, const T& a, const T& b) {
    stack<T> temp = s;

    while (!temp.empty())
    {
        T val = temp.top();
        if(val >= a && val <= b) {
            o.push(val);
        }
        temp.pop();
    }
    
    
}

int main() {
    stack<int> s;

    for (int i = 19; i <= 25; i++) {
        s.push(i);
    }

    stack<int> o;
    f(s, o, 21, 24);

    while(!o.empty()) {
        cout << o.top() << " ";
        o.pop();
    }
    
    return 0;
}