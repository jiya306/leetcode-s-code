class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
     unordered_map<int, int> mp;

        for(int i = 0; i < edges.size(); i++)
        {
            for(int j = 0; j < edges[i].size(); j++)
            {
                mp[edges[i][j]]++;
            }
        }

        int max = 0;
        int ans = 0;

        for(auto it : mp)
        {
            if(it.second > max)
            {
                max = it.second;
                ans = it.first;
            }
        }

        return ans;
    }
};
