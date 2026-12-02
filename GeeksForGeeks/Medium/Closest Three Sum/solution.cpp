class Solution {
  public:
    int closest3Sum(vector<int> &nums, int target) {
        // code here
        int j = 0, k = nums.size() - 1, n = 0, distance = INT_MAX, d = 0;
        
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size() - 2; i++) {
            if(i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }
            j = i + 1;
            k = nums.size() - 1;

            while(j < k) {
                int num = nums[i] + nums[j] + nums[k];
                d = abs(target - num);
                if(d < distance || (d == distance && num > n)) {
                    distance = d;
                    n = num;
                }
                
                if(num > target) {
                    k--;
                }
                else if(num < target) {
                    j++;
                }
                else {
                    j++;
                    k--;
                }
            }
        }
        return n;
    }
};