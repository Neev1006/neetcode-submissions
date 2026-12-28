class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();

        int sum_g = 0,sum_c = 0;
        for(int i=0;i<n;i++){
            sum_g += gas[i];
            sum_c += cost[i];
        }
        if(sum_g < sum_c)return -1;
        int total = 0;
        int ans = 0;
        for(int i=0;i<n;i++){
            total += (gas[i] - cost[i]);
            if(total < 0){
                ans = i+1;
                total = 0;
            }
        }
        return ans;
    }
};
