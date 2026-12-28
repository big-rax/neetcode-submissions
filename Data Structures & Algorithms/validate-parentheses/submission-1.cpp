class Solution {
public:
    bool isValid(string s) {
        stack<char> brackets;
        for (int i = 0; i < s.length(); i++) {
            switch (s[i]) {
                case '{':
                case '(':
                case '[':
                    brackets.push(s[i]);
                    break;
                case '}':
                    if (brackets.empty() || brackets.top() != '{') {
                        return false;
                    }
                    brackets.pop();
                    break;
                case ')':
                    if (brackets.empty() || brackets.top() != '(') {
                        return false;
                    }
                    brackets.pop();
                    break;
                case ']':
                    if (brackets.empty() || brackets.top() != '[') {
                        return false;
                    }
                    brackets.pop();
                    break;
            }
        }
        if (brackets.size() != 0) {
            return false;
        }
        return true;
    }
};
