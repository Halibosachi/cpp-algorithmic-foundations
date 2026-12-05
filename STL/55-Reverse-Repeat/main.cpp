#include <iostream>
#include <stack>
#include <vector>
using namespace std;

vector<int> reverse_repeat(const vector<int>& v, int n) {
    stack<int> s;
    vector<int> vec;

    if(n % 2 == 0) {
        return v;
    }

    for(int element : v) {
        s.push(element);
    }

    while(!s.empty()) {
        vec.push_back(s.top());
        s.pop();
    }

    return vec;
}

int main() {
    vector<int> a = {1, 2, 3, 4, 5};
    vector<int> b = reverse_repeat(a, 1);

    for(int element : b) {
        cout << element << " ";
    }


    return 0;
}