class Solution {
public:
    bool isValid(string s) {


        unordered_map<char,char> umap;
        umap[')'] = '(';
        umap['}'] = '{';
        umap[']'] = '['; 
        stack<char> stk;

        for (int i = 0; i < s.size(); i++) {
            if (umap.count(s[i])) {
                    if (stk.empty() || stk.top() != umap[s[i]])
                       return false;
                    stk.pop();
                }
            else {
                stk.push(s[i]);
            }
        }

        return stk.size() == 0;       
    }
};
