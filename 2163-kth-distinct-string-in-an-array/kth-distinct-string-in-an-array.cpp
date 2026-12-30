class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(string ch : arr){
            mp[ch]+=1;
        }
        int cn=0;
        for(string ch : arr){
            if(mp[ch]==1){
                cn+=1;
            }
            if(cn==k){
                return ch;
            }
        }

        return "";
        
    }
};