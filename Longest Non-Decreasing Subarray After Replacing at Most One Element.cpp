class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int res=1;
        int pre=0;
        int i=0;
        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1])j++;
            int len=j-i+1;
            res=max(res,min(len+1,n));


            if(i>=2){
                bool a=nums[i-2]<=nums[i];
                bool b=(i+1<n)&&(nums[i-1]<=nums[i+1]);

                if(a||b){
                    res=max(res,pre+len);
                }
                
            }
            pre=len;
            i=j+1;
        }
        return res;
    }
};
