class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
       
        int childrensize=g.size();
        int cookiesize=s.size();
        int i=0;
        int j=0;
        int ans=0;
        while(i<childrensize && j<cookiesize){
            if(s[j]>=g[i]){
                ans++;
                i++;
                j++;
            }
            else{
                j++;            }
        }
        return ans;
    }
};