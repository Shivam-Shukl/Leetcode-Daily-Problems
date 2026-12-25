class Solution {
public:
    vector<char> getChar(char ch)
    {
        if(ch == '2') return {'a','b','c'};
        if(ch=='3') return {'d','e','f'};
        if(ch=='4') return {'g','h','i'};
        if(ch=='5') return {'j','k','l'};
        if(ch=='6') return {'m','n','o'};
        if(ch=='7') return {'p','q','r','s'};
        if(ch== '8') return {'t','u','v'};
        if(ch=='9') return {'w','x','y','z'};
        return {};
    }
    void solve(string digits,vector<string> &ans,string &temp,int id)
    {
        if(id==digits.size())
        {
            ans.push_back(temp);
            return;
        }

        vector<char> ch =getChar(digits[id]);
        for(int i =0;i<ch.size();i++)
        {
            temp.push_back(ch[i]);
            solve(digits,ans,temp,id+1);
            temp.pop_back();
        }
        
    }
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        string temp="";
        solve(digits,ans,temp,0);
        return ans;
    }
};