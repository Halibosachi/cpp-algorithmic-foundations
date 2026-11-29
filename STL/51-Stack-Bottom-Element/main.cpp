#include <iostream>
#include <stack>
using namespace std;

template <typename T>
bool bottom(const stack<T>& s, T& last) {
    if (s.empty()) return false;

    stack<T> temp = s;
    while(!temp.empty()) {
        last = temp.top();
        temp.pop();
    }

    return true;
}


int main() {
    stack<int> a, b, c;

    a.push(5);
    a.push(10);
    a.push(20);

    b.push(7);

    int last;

    if (bottom(a, last)) {
        cout << "Bottom of a: " << last << "\n";
    } else {
        cout << "Stack a is empty\n";
    }

    if (bottom(b, last)) {
        cout << "Bottom of b: " << last << "\n";
    } else {
        cout << "Stack b is empty\n";
    }

    if (bottom(c, last)) {
        cout << "Bottom of c: " << last << "\n";
    } else {
        cout << "Stack c is empty\n";
    }

    return 0;
}