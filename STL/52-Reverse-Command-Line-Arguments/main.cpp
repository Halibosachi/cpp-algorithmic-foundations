#include <iostream>
#include <stack>
#include <cstdlib>
using namespace std;

int main(int argc, char* argv[]) {
    if (argc == 1) {
        cout << "No numbers provided\n";
        return 0;
    }

    stack<int> s;

    for(int i = 1; i < argc; i++){
        int num = atoi(argv[i]);
        s.push(num);
    }

    while (!s.empty())
    {
        cout << s.top() << " ";
        s.pop();
    }
    
    cout << "\n";

    return 0;
}