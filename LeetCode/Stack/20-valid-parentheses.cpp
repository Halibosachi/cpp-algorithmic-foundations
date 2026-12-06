#include <stack>
#include <string>
using namespace std;

// LeetCode 20 - Valid Parentheses
// https://leetcode.com/problems/valid-parentheses/
//
// I push opening brackets onto a stack.
// For each closing bracket, I check and remove
// the matching opening bracket.
//
// Time Complexity: O(n)
// Space Complexity: O(n)

class Solution {
public:
    bool isValid(string s) {
        stack<char> stack;

        for (int i = 0; i < s.length(); i++) {
            char ch = s[i];

            if (ch == '(' || ch == '{' || ch == '[') {
                stack.push(ch);
                continue;
            }

            if (stack.empty()) {
                return false;
            }

            if (ch == ')') {
                if (stack.top() != '(') {
                    return false;
                }
                stack.pop();
            } else if (ch == '}') {
                if (stack.top() != '{') {
                    return false;
                }
                stack.pop();
            } else if (ch == ']') {
                if (stack.top() != '[') {
                    return false;
                }
                stack.pop();
            } else {
                return false;
            }
        }

        return stack.empty();
    }
};