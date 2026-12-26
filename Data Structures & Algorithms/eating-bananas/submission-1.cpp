class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(),piles.end());
        int n = piles.size();
        int maxi = piles.back();
        if(h == n)return maxi;
        int l=1,r=maxi;
        int ans = 0;
        while(l <= r){
            int k = (l+r)/2;
            int hours = h;
            bool fnd = true;
            for(int i=0;i<n;i++){
                hours -= (piles[i]+k-1)/k;
                if(hours < 0){
                    fnd = false;
                    break;
                }
            }
            if(!fnd)l = k+1;
            else{
                ans = k;
                r = k-1;
            }
        }
        return ans;
    }
};
