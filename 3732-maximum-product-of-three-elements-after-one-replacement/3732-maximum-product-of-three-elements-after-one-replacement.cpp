class Solution {
public:
    long long maxProduct(vector<int>& num) {
        vector<long long>nums;
        for(int i=0;i<num.size();i++)
        {
            if(num[i]!=0)
            nums.push_back(abs(num[i]));
        }
        sort(nums.begin(),nums.end());
        long long ans=0;
        int n=nums.size();
        if(n<2)return 0;
        ans=abs(nums[n-1]*nums[n-2]);
        // for(int i=0;i<nums.size();i++)
        // {
        //     cout<<nums[i];
        // }
        return ans*(long long)1e5;
    }
};