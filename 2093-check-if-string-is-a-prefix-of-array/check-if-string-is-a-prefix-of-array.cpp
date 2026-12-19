class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int ind=0;
        for(auto ele : words){
            for(int i=0;i<ele.size();i++){
                if(ind>=s.size()) return false;
                if(ele[i]==s[ind]){
                    ind+=1;
                }else{
                    return false;
                }
                if(ind==s.size()) return i==ele.size()-1;
            }
        }

        return false;
        
    }
};