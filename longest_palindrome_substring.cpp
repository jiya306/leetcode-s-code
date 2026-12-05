class Solution {
public:
    string longestPalindrome(string s) {

        string ans = s.substr(0, 1);

        for(int i = 0; i < s.length(); i++)
        {
            // Odd
            int left = i;
            int right = i;

            while(left >= 0 && right < s.length() &&
                  s[left] == s[right])
            {
                string tmp = s.substr(left, right - left + 1);

                if(tmp.length() > ans.length())
                    ans = tmp;

                left--;
                right++;
            }

            // Even  
            left = i;
            right = i + 1;

            while(left >= 0 && right < s.length() &&
                  s[left] == s[right])
            {
                string tmp = s.substr(left, right - left + 1);

                if(tmp.length() > ans.length())
                    ans = tmp;

                left--;
                right++;
            }
        }

        return ans;
    }
};
