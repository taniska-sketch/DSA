class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>>res;
        vector<int>diary;
        
        hehe(n,k,1,res,diary);
        
        return res;
    }
    void hehe(int n, int k,int i,vector<vector<int>>&res,
        vector<int>&diary){
           if(diary.size() == k) {
    res.push_back(diary);
    return;
}

if(i > n) {
    return;
}
        hehe(n,k,i+1,res,diary);
       
            diary.push_back(i);
            hehe(n,k,i+1,res,diary);
            diary.pop_back();
        
        }
        
            
        
};