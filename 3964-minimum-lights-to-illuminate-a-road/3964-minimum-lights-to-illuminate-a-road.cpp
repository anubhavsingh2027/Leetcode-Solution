class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int a=max(0,i-lights[i]);
                int b=min(n-1,i+lights[i]);
                diff[a]++;
                diff[b+1]--;
            }
        }
        vector<int>vis(n,0);
        int cur=0;
        for(int i=0;i<n;i++){
            cur+=diff[i];
            vis[i]=(cur>0);
        }
        
        int ans=0;
        for(int i=0;i<n;){
            if(vis[i]){
                i++;
            }
            else{
                ans++;
                i+=3;
            }
        }
          
    
        return ans;
    }
};