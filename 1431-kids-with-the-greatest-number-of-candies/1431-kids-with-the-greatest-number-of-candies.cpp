class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& can, int ec) {
        int n = can.size();
        int maxi = 0;
        for(int i =0;i<n;i++)
        {
            maxi = max(maxi,can[i]);
        }
        vector<bool> ans(n,0);
        for(int i =0;i<n;i++)
        {
            int t = ec+can[i];
            if(maxi <= t)ans[i] = 1;
        }
        return ans;
    }
};