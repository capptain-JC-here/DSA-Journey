
class Solution {
public:
    bool isValid(string s) {
        stack<char> pocket;

        for (char c : s) {
            switch (c) {
                case '(':
                    pocket.push('(');
                    break;

                case '{':
                    pocket.push('{');
                    break;

                case '[':
                    pocket.push('[');
                    break;

                case ')':
                    if (!pocket.empty() && pocket.top() == '(') {
                        pocket.pop();
                        break;
                    }
                    return false;

                case '}':
                    if (!pocket.empty() && pocket.top() == '{') {
                        pocket.pop();
                        break;
                    }
                    return false;

                case ']':
                    if (!pocket.empty() && pocket.top() == '[') {
                        pocket.pop();
                        break;
                    }
                    return false;
            }
        }

        return pocket.empty();
    }
};
