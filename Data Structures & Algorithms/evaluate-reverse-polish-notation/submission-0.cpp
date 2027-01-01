class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        auto convertToInt {[](string_view sv) {
            int out {};
            from_chars(sv.data(), sv.data() + sv.size(), out);
            return out;
        }};

        auto math {[](int first, int second, string_view op) {
            if (op == "+")
                return second + first;
            else if (op == "-")
                return second - first;
            else if (op == "*")
                return second * first;
            else
                return second / first;
        }};

        stack<int> s {};
        for (string_view token : tokens)
        {
            if (token.size() == 1 && !isdigit(token[0]))
            {
                int first {s.top()}; s.pop();
                int second {s.top()}; s.pop();
                s.push(math(first, second, token));
            }
            else
                s.push(convertToInt(token));
        }

        return s.top();
    }
};
