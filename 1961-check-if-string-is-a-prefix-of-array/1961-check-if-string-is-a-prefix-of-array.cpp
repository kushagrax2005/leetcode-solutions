class Solution {
public:
    bool isPrefixString(string s, vector<string>& w) {
        string ss="";
        for(int i=0;i<w.size();i++)
        {
            ss+=w[i];
            if(ss==s)return true;
        }
        return ss==s;
    }
};