class Solution {
public:
    int hammingWeight(int n) {

        string ans="";
        while(n > 0)
        {
            int rem=n%2;
            ans=to_string(rem)+ans;
            n=n/2;
        }

        int c=0;
        for(int i=0;i<ans.size();i++)
        {
            if(ans[i]=='1')
                c++;
        }

        return c;
        
    }
};
