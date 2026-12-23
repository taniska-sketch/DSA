class Solution {
public:
    bool makesquare(vector<int>& matchsticks) {
        int sum=0;
        vector<int>sides(4,0);
        for(int i=0;i<matchsticks.size();i++){
            sum=sum+matchsticks[i];
        }
        if(sum%4!=0)
        return false;
        sort(matchsticks.rbegin(),matchsticks.rend());
        int target=sum/4;
        if(matchsticks[0]>target)
        return false;
       return hehe(matchsticks,sides,0,target);
       
    }
    int hehe(vector<int>& matchsticks,vector<int>&sides,int idx,int target){
        if(idx==matchsticks.size())
        return 1;
        for(int i=0;i<4;i++){
            if(sides[i]+matchsticks[idx]<=target){
                sides[i]+=matchsticks[idx];
                if(hehe(matchsticks,sides,idx+1,target))
                return 1;
                sides[i]-=matchsticks[idx];

                if(sides[i]==0)
                break;
            }
        }
        return 0;
    }

    
};