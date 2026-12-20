class Solution {
public:
    int numTilePossibilities(string tiles) {
        sort(tiles.begin(),tiles.end());
        int count=0;
        vector<int>used(tiles.size(),0);
        hehe(tiles,0,used,count);
        return count;
    }
    void hehe(string&tiles,int idx,vector<int>&used,int& count){
        if(idx>=1){
                count++;
            }
        if(idx==tiles.size()){
            
            return;
        }
        
        for(int i=0;i<tiles.size();i++){
            if(used[i]==1)
            continue;
            if(i>0 && tiles[i]==tiles[i-1] && used[i-1]==0)
            continue;

            used[i]=1;
            hehe(tiles,idx+1,used,count);
            used[i]=0;
        }
    }
};