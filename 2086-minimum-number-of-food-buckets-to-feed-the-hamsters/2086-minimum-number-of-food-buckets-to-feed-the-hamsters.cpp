class Solution {
public:
    int minimumBuckets(string h) {
        int i=0;
        int n=h.size();
        int ans=0;
        while(i<n)
        {
            if(h[i]!='H'){i++;continue;}
            else if (i-1>=0 && h[i-1]=='m')i++;
            else if (i+1<n&&h[i+1]=='.')
            {
                h[i+1]='m';
                i+=2;
                ans++;
            }
            else if(i-1>=0 && h[i-1]=='.')
            {
                h[i-1]='m';
                i++;
                ans++;
            }
            else return -1;
        }
        return ans;
    }
};