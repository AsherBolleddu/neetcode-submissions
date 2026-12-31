class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> matches {{')', '('}, {']', '['}, {'}', '{'}};
        stack<char> stack {};

        for (char c : s)
        {
            if (matches.contains(c))
            {
                if (stack.empty() || matches[c] != stack.top()) return false;
                else stack.pop();
            }
            else
                stack.push(c);
        }

        return stack.empty();
    }
};
