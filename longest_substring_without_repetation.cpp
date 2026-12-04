class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.empty())
            return 0;

        set<char> s1;
        int cur = 0;
        int j = 0;

        for(int i = 0; i < s.length(); i++)
        {
            while(s1.find(s[i]) != s1.end())
            {
                s1.erase(s[j]);
                j++;
            }

            s1.insert(s[i]);

            int n=s1.size();

            cur = max(cur, n);
        }

        return cur;
    }
};
