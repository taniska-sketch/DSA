class Solution {
public:
    int countArrangement(int n) {
        int count=0;
        vector<int>visited(n+1,0);
        hehe(n,visited,count,1);
        return count;

    }
    void hehe(int n,vector<int>visited,int &count,int idx){
        if(idx==n+1){
            count++;
            return ;
        }
        for(int i=1;i<=n;i++){
            if(visited[i]==1){
                continue;
            }
            if(((idx)%i==0) || (i%(idx)==0)){
                visited[i]=1;
                hehe(n,visited,count,idx+1);
                visited[i]=0;

            }
        }
    }
};