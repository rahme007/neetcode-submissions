class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<int> letters(26,0);
        unordered_map<string,vector<string>> umap;
        vector<vector<string>> res;

        for (int i = 0;  i < strs.size(); i++) {
            for (auto& s : strs[i]) {
                letters[s - 'a'] += 1;

           }
           string key = "";

           for (int j = 0; j < 26; j++) {
                if (letters[j])
                    key += to_string(letters[j]) + char('a'+ j) + ","; 
           }
           umap[key].push_back(strs[i]);
            letters.assign(26, 0);
        }

        for (const auto& [key,value] : umap) {
            res.push_back(value);
        }

        return res;
    }
};
