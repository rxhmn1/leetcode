class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int lmax,rmax=0;
        int l=0,r=n-1;
        int ans=0;
        for(int i=0;i<n;i++){
            lmax=max(height[l],lmax);
            rmax=max(height[r],rmax);
            if(lmax<rmax){ans+=lmax-height[l];l++;}
            else{ans+=rmax-height[r];r--;}
        }
        return ans;
    }
};