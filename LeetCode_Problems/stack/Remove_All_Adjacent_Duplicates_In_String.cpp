/**
You are given a string s consisting of lowercase English letters. A duplicate removal consists of choosing two adjacent and equal letters and removing them.
We repeatedly make duplicate removals on s until we no longer can.
Return the final string after all such duplicate removals have been made. It can be proven that the answer is unique.
**/

class Solution {
public:
    string removeDuplicates(string s) {

        stack<char> stk;
        for(char c : s) {
            if(stk.empty() || stk.top() != c) {
                stk.push(c);
            } else if(stk.top() == c) {
                stk.pop();
            }
        }

        string ret = "";
        while(!stk.empty()) {
            ret += stk.top();
            stk.pop();
        }
        
        reverse(ret.begin(), ret.end());

        return ret;
    }
};
