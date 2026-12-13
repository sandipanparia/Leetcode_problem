class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size(),m=t.size();
        if(n>m) return false;

        vector<int> pre(m+1,0),suf(m+1,0);

        int j=0;
        for(int i=0;i<m;i++){
            if(j<n && t[i]==s[j]) j++;
            pre[i+1]=j;
        }

        j=n-1;
        for(int i=m-1;i>=0;i--){
            if(j>=0 && t[i]==s[j]) j--;
            suf[i]=n-1-j;
        }

        if(pre[m]==n) return true;

        for(int i=0;i<m;i++){
            if(pre[i]+1+suf[i+1]>=n) return true;
        }

        return false;
    }
};
