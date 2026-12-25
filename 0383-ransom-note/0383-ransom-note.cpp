class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int> mp;
        
        for(auto it:magazine) mp[it]++;
        for(auto it:ransomNote){
           if(mp.find(it)!=mp.end()){
            if(mp[it]==0) return false;
            mp[it]--;
           }
           else return false;
          
        }
        return true;
    }
};