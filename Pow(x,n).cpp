class Solution {
public:
    double myPow(double x, int n) {
        double ans=1;
        if(n < 0)
        {
            x=1/x;
            n=-n;
        }
        while(n > 0)
        {
            ans=ans*x;
            n=n-1;
        }
        
        return ans;
    }
};
