class Solution {
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>diary;
        vector<vector<int>>res;
        hehe(k,n,diary,1,res,0);
        return res;
    }
    void hehe(int k, int n, vector<int>&diary,int idx,  vector<vector<int>>&res,int sum){
      if(idx>9){
        if(sum==n && diary.size()==k){
            res.push_back(diary);
        }
        return;
      }
        hehe(k,n,diary,idx+1,res,sum);
     
        diary.push_back(idx);
        hehe(k,n,diary,idx+1,res,sum+idx);
        diary.pop_back();
        
      
      
    }
};