
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {

        int n = nums.size();
        vector<vector<int>> res;

        if(n < 4) return res;

        for(int i = 0; i < n - 3; i++) {
            for(int j = i + 1; j < n - 2; j++) {

                unordered_set<int> seen;

                for(int k = j + 1; k < n; k++) {

                    long long num = (long long)target
                                    - nums[i] - nums[j] - nums[k];

                    if(num >= INT_MIN && num <= INT_MAX &&
                       seen.find((int)num) != seen.end()) {

                        vector<int> temp = {
                            nums[i], nums[j], nums[k], (int)num
                        };

                        sort(temp.begin(), temp.end());

                        if(find(res.begin(), res.end(), temp) == res.end())
                            res.push_back(temp);
                    }

                    seen.insert(nums[k]);
                }
            }
        }

        return res;
    }
};
