class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int j = 0, k = nums.size() - 1;
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size() - 2; i++) {
            if(i != 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            j = i + 1;
            k = nums.size() - 1;
            while(j < k) {
                int num = nums[i] + nums[j] + nums[k];

                if(num > 0) {
                    k--;
                }
                else if(num < 0) {
                    j++;
                }
                else {
                    res.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;
                    while(j < k && nums[j] == nums[j - 1]) j++;
                    while(j < k && nums[k] == nums[k + 1]) k--;
                }
            }
        }

        return res;
    }
};