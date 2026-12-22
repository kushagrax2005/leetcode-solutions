class Solution {
public:
    int minDeletion(string s, int k) {
      unordered_map<char,int>m;
      int c=0;
      int n=s.size();
      for(int i=0;i<n;i++)
      {
        if(!m.count(s[i]))c++;
        m[s[i]]++;
      }  
      if(k>c)return 0;
      vector<pair<int,char>>v;
      for(auto a:m)
      {
        v.push_back({a.second,a.first});
      }
      sort(v.begin(),v.end());
        int i=0;
        int mm=v.size();
        int ans=0;
        while(c>k)
        {
            c--;
            ans+=v[i].first;
            i++;
        }
        return ans;
    }
};