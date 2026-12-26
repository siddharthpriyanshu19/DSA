class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> on;
        for(int x : bulbs){
            if(on.find(x) == on.end()){
                on.insert(x);
            }
            else if(on.find(x) != on.end()){
                on.erase(x);
            }
        }
        vector<int> ans;
        for(auto &it : on){
            ans.push_back(it);
        }

        sort(ans.begin(), ans.end());
        return ans;
        
    }
};