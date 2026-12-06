class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> umap;
        vector<vector<int>> bucket(nums.size()+1,vector<int>());
        vector<int> res;

        for (const auto& x : nums) {
            umap[x] += 1;
        }

        for (const pair<int,int>& m : umap) {
            bucket[m.second].push_back(m.first);
        }

        int freq = k;
        int idx = nums.size();

        while (freq > 0 && idx > 0) {
            if (!bucket[idx].empty()) {
                for(const auto& x : bucket[idx]) {
                    if (freq > 0) {
                        res.push_back(x);
                        freq--;
                    }
                    else
                        return res;
                }
            }
            idx--;
        }

        return res;
    }
};
