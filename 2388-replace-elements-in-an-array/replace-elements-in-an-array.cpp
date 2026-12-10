class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto ele : operations){
            int old=ele[0];
            int newVal=ele[1];
            int i=mp[old];
            nums[i]=newVal;
            mp.erase(old);
            mp[newVal]=i;
            
        }
        return nums;
    }
};