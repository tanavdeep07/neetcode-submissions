class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int,int> freq;

        for(auto &x:s) freq[x]++;
        for(auto &p:t) freq[p]--;

        for(auto &p : freq){
            if(p.second != 0) return false;
        }
        return true;
    }
};
