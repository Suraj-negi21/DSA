class Solution {
public:
    int videoStitching(vector<vector<int>>& clips, int time) {
        sort(clips.begin(),clips.end());
        int i=0;
        int endpoint=0;
        int cnt=0;
        int n=clips.size();
        while(i<n){
            int mx=-1;
            while(i<n && clips[i][0]<=endpoint){
                mx=max(mx,clips[i][1]);
                i++;
                
            }
            if(mx==-1){
                return -1;
            }
            if(mx<=endpoint){
                return -1;
            }
            cnt++;
            endpoint=mx;
            if(endpoint >= time) {
                return cnt;
            }
        }
        return -1;
    }
};