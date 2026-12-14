class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> mp;
        for(char c:s){
            mp[c]++;
        }
        for(char c:t){
            if(mp.find(c)==mp.end()){
                return false;
            }else{
                if(mp[c]==1) mp.erase(c);
                else mp[c]--;
            }
        }
        if(mp.size()>0) return false;
        else return true;
    }
};