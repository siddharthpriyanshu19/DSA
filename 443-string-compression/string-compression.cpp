class Solution {
public:
    int compress(vector<char>& chars) {
        char curr;
        curr = chars[0];
        string s;
        int cnt = 0;
        for(char ch : chars){
            if(ch == curr){
                cnt++;
            }
            else{
                if(cnt==1){
                    s.push_back(curr);
                }
                else{
                    s.push_back(curr);
                    s += to_string(cnt);
                }
                curr = ch;
                cnt = 1;

            }


        }
        s.push_back(curr);
        if (cnt > 1) {
            s += to_string(cnt);
        }
        chars.assign(s.begin(), s.end());
        return s.length();
    }
};