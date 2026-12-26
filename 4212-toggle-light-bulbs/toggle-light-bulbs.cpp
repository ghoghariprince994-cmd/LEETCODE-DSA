class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int>res;
        unordered_map<int,int>m;
        for(int i=0;i<n;i++)
        {
          m[bulbs[i]]=0;
        }
        for(int i=0;i<n;i++)
        {
            if(m[bulbs[i]]==0)
            {
                m[bulbs[i]]=1;
            }else{
                m[bulbs[i]]=0;
            }
        }
        set<int>s;
        for(int i=0;i<n;i++)
        {
            if(m[bulbs[i]]==1)
              s.insert(bulbs[i]);
             
        }
         for(auto x:s)
        {
           res.push_back(x);
             
        }
        sort(res.begin(),res.end());
        return res;
    }
};