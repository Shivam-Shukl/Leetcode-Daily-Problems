class Solution {
public:
    bool canPlaceFlowers(vector<int>& f, int no) {
        int n = f.size();
        if(no == 0 ) return true;
        if(n==1){
            if(no == 1 && f[0] == 0) return true;
            else return false;
        }
        if(f[0] == 0 && f[1]== 0)
        {
    
            no--;
            f[0] = 1;
            if(no == 0) return true;
        }
        if(f[n-1] == 0 && f[n-2]== 0)
        {
            
            no--;
            f[n-1] = 1;
            if(no == 0) return true;
        }
        for(int i =2;i<=n-3;i++)
        {
            if(f[i-1] == 0 && f[i+1] == 0 && f[i] == 0)
            {
                f[i] = 1;
                no--;
            }
            if(no == 0) return true;
        }
        return no == 0;
    }
};