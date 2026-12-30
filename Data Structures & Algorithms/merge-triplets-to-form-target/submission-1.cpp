class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<int> maxi(3,0);
        vector<vector<int>> valid;

        for(auto& tri : triplets){
            if(tri[0]<=target[0] && tri[1]<=target[1] && tri[2]<=target[2]){
                    valid.push_back(tri);
                }
        }
        for(auto& tri : valid){
            for(int i=0;i<3;i++){
                maxi[i] = max(maxi[i],tri[i]);
            }
        }
        return maxi == target;
    }
};
