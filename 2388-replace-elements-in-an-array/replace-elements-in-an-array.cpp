class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
       unordered_map<int,int>f;
       for(int i=0;i<nums.size();i++){
        f[nums[i]]=i;
       }
        for(int i=0;i<operations.size();i++){
         int oldval=operations[i][0];
         int newval=operations[i][1];
         int index=f[oldval];
         nums[index]=newval;
         f.erase(oldval);
         f[newval]=index;
        }
        
        return nums;




    }
};