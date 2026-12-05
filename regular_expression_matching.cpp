class Solution {
public:
    bool isMatch(string s, string p) {

        if(s.empty() && p.empty())
            return true;

        if(p.length() >= 2 && p[1] == '*')
        {
            if(isMatch(s, p.substr(2)))
                return true;

            if(!s.empty() && (s[0] == p[0] || p[0] == '.'))
                return isMatch(s.substr(1), p);

            return false;
        }

        if(!s.empty() && !p.empty() &&
           (s[0] == p[0] || p[0] == '.'))
        {
            return isMatch(s.substr(1), p.substr(1));
        }

        return false;
    }
};
