class Solution {
  public:
    int maxLength(vector<int>& arr) {
        // code here
        unordered_map<int, int> map;
        int ps = 0, l = 0;
        map[0] = -1;
        for(int i = 0; i < arr.size(); i++) {
            ps += arr[i];
            if(map.find(ps) != map.end()) {
                int j = map[ps];
                int len = i - j;
                l = max(l, len);
            }
            else {
                map[ps] = i;
            }
        }
        
        return l;
    }
};