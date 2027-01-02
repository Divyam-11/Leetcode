class Solution {
public:
    int secondHighest(string s) {
        vector<int> mp(10,0);
        for(int i = 0 ;i < s.size();i++){
            if(s[i] >= '0' && s [i] <= '9'){
                mp[s[i]-'0']++;
            }
        }
        bool flag = false;
        for(int i = 9 ; i >= 0 ;i--){
            if(mp[i] > 0 && flag == false) flag = true;
            else if(mp[i] > 0 && flag == true) return i;
        }
        return -1;
    }
};