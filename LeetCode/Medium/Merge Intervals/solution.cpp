class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& arr) {
        vector<vector<int>> res;
        sort(arr.begin(), arr.end());
        int k = 0;
        res.push_back(arr[0]);
        for(int i = 1; i < arr.size(); i++) {
            if(res[k][1] >= arr[i][0]) {
                int j = max(res[k][1], arr[i][1]);
                res[k] = {res[k][0], j};
            }
            else {
                res.push_back({arr[i]});
                k++;
            }
        }
        return res;
    }
};