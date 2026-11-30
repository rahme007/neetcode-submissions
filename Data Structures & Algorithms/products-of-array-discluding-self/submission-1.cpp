class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        vector<int> preVec(nums.size() + 1, 1);
        preVec[0] = 1;
        vector<int> postVec(nums.size() + 1, 1);
        vector<int> res;
        int N = nums.size() + 1;
        for (int i = 1; i < nums.size(); i++) {
            preVec[i] = preVec[i-1] * nums[i - 1];
            postVec[N - i - 1] = postVec[N - i] * nums[N - i - 1];
        }
        for (int j = 1; j < N; j++) {
            res.push_back(preVec[j - 1] * postVec[j]);
        }

        return res;
    }
};
