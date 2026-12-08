class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans=0;
        vector<long long>res;
        long long sum=0;
        long long total=0;
        int mini=INT_MAX;

    for(int i=0;i<nums.size();i++){
        sum=sum+nums[i];
        res.push_back(sum);
    }
    int right;
    for(int i=0;i<res.size();i++){
        int left=(res[i]/(i+1));
        if(i==res.size()-1)
        right =(res[res.size()-1]-res[i])/1;
        else{
         right=(res[res.size()-1]-res[i])/(res.size()-1-i);}
        total=abs(left-right);
       if(total<mini){
        mini=total;
        ans=i;
       }
    }
    return ans;
    }
};