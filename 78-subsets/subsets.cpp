class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>res;
        vector<int>diary;
        hehe(nums,0,res,diary);
        return res;
    }
    void hehe(vector<int>& nums ,int idx,vector<vector<int>>&res, vector<int>&diary ){
        if(idx==nums.size()){
            res.push_back(diary);
            return;
        }
        hehe(nums,idx+1,res,diary);
        diary.push_back(nums[idx]);
        hehe(nums,idx+1,res,diary);
        diary.pop_back();
    }
};