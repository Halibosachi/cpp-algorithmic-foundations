#include <iostream>
#include <stack>
#include <utility>
using namespace std;

pair<stack<int>, stack<int>> f(int num) {
    if (num < 10) {
        pair<stack<int>, stack<int>> r;

        if(num % 2 != 0) {
            r.first.push(num);
        } else {
            r.second.push(num);
        }

        return r;
    }

    pair<stack<int>, stack<int>> r = f(num/10);

    int digit = num % 10;

    if(digit % 2 != 0) {
        r.first.push(digit);
    } else {
        r.second.push(digit);
    }

    return r;
}

int main() {

    auto[odds, evens] = f(12345);

    while(!odds.empty()) {
        cout << odds.top() << " ";
        odds.pop();
    }

    cout << "\n";

    while(!evens.empty()) {
        cout << evens.top() << " ";
        evens.pop();
    }
    
    return 0;
}