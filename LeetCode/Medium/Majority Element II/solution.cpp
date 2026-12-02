class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> map;
        vector<int> result;
        int count = 0;
        for(int i = 0; i < nums.size(); i++) {
            map[nums[i]]++;
            if(map[nums[i]] > nums.size()/3 && (result.size() == 0 || result.back() != nums[i]) && count < 2) {
                result.push_back(nums[i]);
                count++;
            }
        }
        return result;
    }
};