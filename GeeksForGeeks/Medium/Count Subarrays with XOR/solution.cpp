class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        // code here
        long count = 0;
        unordered_map<int, long> map;
        int x = 0;
        map[0] = 1;
        
        for(int i = 0; i < arr.size(); i++) {
            x ^= arr[i];
            int num = x ^ k;
            if(map.find(num) != map.end()) {
                count += map[num];
            }
            map[x]++;
        }
        return count;
    }
};