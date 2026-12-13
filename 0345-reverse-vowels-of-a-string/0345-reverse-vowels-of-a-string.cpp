class Solution {
public:
    bool is(char t)
    {
        if(t == 'a' || t == 'A' || t=='e' || t=='E' || t == 'i' ||  t=='I' || t == 'o' ||t =='O' ||t=='U' || t== 'u')
        {
            return true;
        }else{
            return false;
        }
    }
    string reverseVowels(string s) {
        int n = s.size();
        int i =0,j = n-1;
        while(i<j)
        {
            
        
            while(!is(s[i]) && i< n && i<j)
            {
                i++;
            }
            cout<<i;
            while(!is(s[j]) && j>=0 && i<j)
            {
                j--;
            }
            cout<<","<<j;
            swap(s[i],s[j]);
            i++,j--;
        }
        return s;
    }
    
};