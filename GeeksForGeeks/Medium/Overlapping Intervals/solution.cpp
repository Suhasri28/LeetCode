class Solution {
  public:
    vector<vector<int>> mergeOverlap(vector<vector<int>>& arr) {
        // Code here
        if(arr.empty()) return {};

                sort(arr.begin(), arr.end());

                vector<vector<int>> res;

                res.push_back(arr[0]);

                for(int i = 1; i < arr.size(); i++) {

                    int k = res.size() - 1;

                    if(res[k][1] >= arr[i][0]) {
                        res[k][1] = max(res[k][1], arr[i][1]);
                    }
                    else {
                        res.push_back(arr[i]);
                    }
                }

                return res;
    }
};