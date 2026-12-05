class Solution {
public:
    int evalRPN(vector<string>& tokens) {

        if (tokens[0] == "+" || tokens[0] == "-" || tokens[0] == "*" || 
        tokens[0] == "/")
            return 0;
         
        stack<int> stk;
        

        for (int i = 0; i < tokens.size(); i++) {
            if (tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "*" || 
                tokens[i] == "/") {
                string t = tokens[i];
                if (!stk.empty() && stk.size() > 1) {
                    int val1 = stk.top();
                    stk.pop();
                    int val2 = stk.top();
                    stk.pop();
                    int res;

                    if (t == "+") {
                        res = val1 + val2;
                    }
                    else if (t == "-")
                        res = val2 - val1;
                    else if (t == "*")
                        res = val1 * val2;
                    else
                        res = val2 / val1;

                    stk.push(res);
                }
            }
            else {
                stk.push(stoi(tokens[i]));
            }
        }
        return !stk.empty() ? stk.top() : 0;
    }
};
