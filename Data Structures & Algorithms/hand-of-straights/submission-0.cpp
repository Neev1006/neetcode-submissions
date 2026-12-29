class Solution {
public:
    //1 2 2 3 3 4 4 5
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();
        if(n%groupSize!=0)return false;
        if(groupSize == 1)return true;

        unordered_map<int,int> mp;
        for(int num : hand)mp[num]++;

        sort(hand.begin(),hand.end());

        for (int num : hand) {
            if (mp[num] > 0) {
                for (int i = num; i < num + groupSize; i++) {
                    if (mp[i] == 0) return false;
                    mp[i]--;
                }
            }
        }
        return true;
    }
};
