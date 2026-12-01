class Solution {
public:
    void solve(int ind, set<vector<int>>& res, vector<int>& arr,
               vector<int>& temp) {
        if (ind == arr.size()) {
            res.insert(temp);
            return;
        }

        // not take
        solve(ind + 1, res, arr, temp);

        // take
        temp.push_back(arr[ind]);
        solve(ind + 1, res, arr, temp);
        temp.pop_back();
    }
    vector<vector<int>> subsets(vector<int>& arr) {
        // code here
        set<vector<int>> res;
        vector<int> ans;
        solve(0, res, arr, ans);
        vector<vector<int>> temp;
        for(auto it = res.begin();it!= res.end();++it)
        {
            temp.push_back(*it);
        }
        return temp;
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        return subsets(nums);
    }
};