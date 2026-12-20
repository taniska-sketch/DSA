class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>diary;
        vector<vector<int>>res;
        vector<int>used(nums.size(),0);
        hehe(nums,diary,res,used);
        return res;
    }
    void hehe(vector<int>nums,vector<int>&diary,vector<vector<int>>&res,vector<int>&used){
        if(diary.size()==nums.size()){
            res.push_back(diary);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(used[i]==1)
            continue;
        
        if(i>0 && nums[i]==nums[i-1] && used[i-1]==0)
        continue;

        diary.push_back(nums[i]);
        used[i]=1;
        hehe(nums,diary,res,used);

        diary.pop_back();
        used[i]=0;
        }
    }
};