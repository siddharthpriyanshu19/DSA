class Solution {
public:
    int secondHighest(string s) {
        pair<int,int> p = {-1,-1};
        for(char ch : s){
            if(isdigit(ch)){
                if((ch-'0')>p.first){
                    p.second = p.first;
                    p.first = ch-'0';
                }
                else if((ch-'0')>p.second && (ch-'0')<p.first){
                    p.second = ch-'0';
                }
            }
            else{
                continue;
            }
        }
        return p.second;
    }
};