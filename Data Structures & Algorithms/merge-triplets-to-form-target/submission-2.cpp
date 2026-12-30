class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<int> maxi(3,0);

        for(auto& tri : triplets){
            if(tri[0]<=target[0] && tri[1]<=target[1] && tri[2]<=target[2]){
                    maxi[0] = max(maxi[0],tri[0]);
                    maxi[1] = max(maxi[1],tri[1]);
                    maxi[2] = max(maxi[2],tri[2]);
                }
        }
        return maxi == target;
    }
};
