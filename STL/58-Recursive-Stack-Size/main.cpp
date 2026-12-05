#include <iostream>
#include <stack>
using namespace std;

template <typename T>
int stack_size_helper(stack<T>& s) {
    if (s.empty()) {
        return 0;
    }

    s.pop();
    return 1 + stack_size_helper(s);
}

template <typename T>
int stack_size(const stack<T>& s) {
    stack<T> temp = s;

    return stack_size_helper(temp);

}

int main() {
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << stack_size(s); // 3
    
    return 0;
}