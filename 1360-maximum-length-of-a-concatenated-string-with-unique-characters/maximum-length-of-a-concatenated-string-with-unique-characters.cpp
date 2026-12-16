class Solution {
public:
    int maxLength(vector<string>& arr) {
        int count=0;
        int idx=0;
        string diary="";
        hehe(arr,count,0,diary);
        return count;

    }
    void hehe(vector<string>& arr,int &count,int idx,string&diary){
          unordered_set<char>st(diary.begin(),diary.end());
                if(st.size()!=diary.size())
                return;
        if(idx==arr.size()){
          
            
             count=max((int)diary.size(),count);
            
            return;
        }
        
        hehe(arr,count,idx+1,diary);
       
       	diary += arr[idx];
        hehe(arr,count,idx+1,diary);
       diary.resize(diary.size()-arr[idx].size());

    }
};