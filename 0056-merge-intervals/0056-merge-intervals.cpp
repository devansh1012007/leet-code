class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) 
    {
        vector<int> a(20004);
        for(auto i : intervals)
        {
            a[2*i[0]]++;
            a[2*i[1] + 1]--;
        }

        int start = -1, bal = 0;
        vector<vector<int>> ans;
        for(int i = 0 ; i <= 20003 ; i++)
        {
            bal += a[i];
            if(bal > 0)
            {
                if(start == -1)
                    start = i;
            }
            else if(bal == 0 && start != -1)
            {
                ans.push_back(vector<int>{start/2,(i-1)/2});
                start = -1;
            }
        }
        return ans;
    }
};