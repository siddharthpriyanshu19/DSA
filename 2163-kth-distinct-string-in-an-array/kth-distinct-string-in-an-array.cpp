class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        if(k>n) return "";
        unordered_map<string,int> freq;
        int cnt = 0;
        for(string &x : arr){
            freq[x]++;
        }

        for(string &x : arr){
            if(freq[x]==1){
                cnt++;
                if(cnt==k){
                    return x;
                }
            }
        }
        return "";
    }
};