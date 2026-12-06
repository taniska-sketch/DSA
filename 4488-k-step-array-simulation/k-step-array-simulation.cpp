class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
      
        for(int j=0;j<k;j++){
              vector<int>temp=nums;
        for(int i=0;i<nums.size();i++){
            if (i > 0 && nums[i] > nums[i - 1])
             temp[i]++;;
            if(i < nums.size() - 1 && nums[i] <= nums[i + 1])
            temp[i]--;
        }
        nums=temp;}
        return nums;
    }
};