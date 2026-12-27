class Solution {
public:
    bool checkIfPangram(string sentence) {
        vector<int> alphabet(26,0);
        for(char ch : sentence){
            alphabet[ch-'a']++;
        }
        for(int ch : alphabet){
            if(ch==0){
                return false;
            }
        }
        return true;
    }
};