class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> last(26,-1);

        vector<int> ans;

        vector<bool>sub(s.size());

        for(int i=0;i<s.size();i++){
            if(last[s[i] - 'a'] == -1){
                last[s[i] - 'a'] = i;
                sub[i] = true;
            }
            else{
                for(int j=last[s[i] - 'a']+1;j<=i;j++){
                    sub[j] = false;
                }
                last[s[i] - 'a'] = i;
            }
        }

        int len = 1;
        for(int i=1;i<sub.size();i++){
            if(sub[i]){
                ans.push_back(len);
                len = 1;
            }
            else{
                len++;
            }
        }
        ans.push_back(len);
        return ans;
    }
};
