class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>fre(26,0);
        for(char c : s){
            fre[c-'a']++;
        }
        vector<int>vec;
        for(int i=0;i<26;i++){
            if(fre[i]>0){
                vec.push_back(fre[i]);
            }
        }
        sort(vec.begin(),vec.end());
        int ans=0;
        int re=max(0,(int)vec.size()-k);
        for(int i=0;i<re;i++){
            ans+=vec[i];
        }
        return ans;
        
    }
};