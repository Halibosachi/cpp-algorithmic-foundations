#include <iostream>
#include <stack>
using namespace std;

template<typename T>
void copy_stack(const stack<T>& src, stack<T>& dst) {
    stack<T> temp = src;
    stack<T> reversed;
    while(!dst.empty()) {
        dst.pop();
    }

    while(!temp.empty()) {
        reversed.push(temp.top());
        temp.pop();
    }

    while (!reversed.empty()) {
        dst.push(reversed.top());
        reversed.pop();
    }

}

int main() {
    stack<int> src;
    src.push(10);
    src.push(20);
    src.push(30);

    stack<int> dst;
    dst.push(99);

    copy_stack(src, dst);

    while(!dst.empty()) {
        cout << dst.top() << "\n";
        dst.pop();
    }

    stack<int> s;
    stack<int> dt;
    dt.push(7);
    dt.push(8);

    copy_stack(s, dt);
    cout << boolalpha << dt.empty();


    return 0;
}