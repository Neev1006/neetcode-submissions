class Solution {
public:
    int jump(vector<int>& nums) {
        int l=0,r=0;
        int jumpCnt = 0;
        while(r<nums.size()-1){
            int maxReach = 0;
            for(int i=l;i<=r;i++){
                maxReach = max(maxReach,i+nums[i]);
            }
            l=r+1;
            r=maxReach;
            jumpCnt++;
        }
        return jumpCnt;
    }
};
