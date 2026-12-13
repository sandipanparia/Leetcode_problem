class Solution {
public:
    long long x=1e5;
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<pair<int,int>>c(n);
        for(int i=0;i<n;i++){
            c[i].first=abs(nums[i]);
            c[i].second=nums[i]<0? -1:1;
        }
        sort(c.rbegin(),c.rend());
        long long xx=1LL*c[0].first*c[0].second*c[1].first*c[1].second;
        if(xx>0)return xx*1e5;
        else return xx*(-1e5);
    }
};
