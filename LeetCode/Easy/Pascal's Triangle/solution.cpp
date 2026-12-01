class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> result;
        vector<int> temp;
        result.push_back({1});
        for(int i = 1; i < numRows; i++) {
            temp.clear();
            temp.push_back(1);
            for(int j = 1; j < i; j++) {
                int num1 = result[i-1][j-1];
                int num2 = result[i-1][j];
                temp.push_back(num1+num2);
            }
            temp.push_back(1);
            result.push_back(temp);
        }

        return result;
    }
};