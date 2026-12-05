class Solution {
  public:
    vector<vector<int>> fourSum(vector<int> &nums, int target) {
        // code here
        vector<vector<int>>res;
                if(nums.size() < 4) {
                    return {};
                }
                int i = 0, j = 1, k = 2, l = nums.size() - 1;
                sort(nums.begin(), nums.end());

                while(i < nums.size() - 3) {
                    if(i > 0 && nums[i] == nums[i - 1]) {
                        i++;
                        continue;
                    }
                    j = i + 1;
                    while(j < nums.size() - 2) {
                        k = j + 1;
                        l = nums.size() - 1;
                        while(k < l) {
                            long long n = (long long)nums[i] + nums[j] + nums[k] + nums[l];
                            if(n < target) {
                                k++;
                            }
                            else if(n > target) {
                                l--;
                            }
                            else {
                                res.push_back({nums[i], nums[j], nums[k], nums[l]});
                                k++;
                                l--;
                                while(k < l && nums[k] == nums[k - 1]) k++;
                                while(k < l && nums[l] == nums[l + 1]) l--;
                            }
                        }
                        j++;
                        while(j < nums.size() && nums[j] == nums[j - 1]) j++;
                    }
                    i++;
                }
                return res;
    }
};