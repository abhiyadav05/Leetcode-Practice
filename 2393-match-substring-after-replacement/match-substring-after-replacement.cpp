class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m=s.length();
        int n=sub.length();
        unordered_map<char,unordered_set<char>>mp;
        for(auto ele :mappings){
            char from=ele[0];
            char to=ele[1];
            mp[from].insert(to);
        }

        for(int i=0;i<=m-n;i++){
            bool f=true;
            for(int j=0;j<n;j++){
                char c1=sub[j];
                char c2=s[j+i];
                if(c1!=c2 && !mp[c1].count(c2)){
                    f=false;
                    break;
                }
            }
            if(f){
                return true;
            }

        }
        return false;

        
    }
};