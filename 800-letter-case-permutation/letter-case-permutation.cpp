class Solution {
public:
    vector<string> letterCasePermutation(string s) {
        vector<string>res;
        string diary="";
        hehe(s,0,diary,res);
        return res;
    }
    void hehe(string &s,int idx,string diary,vector<string>&res){
        if(idx==s.size()){
            res.push_back(diary);
            return;
        }
        if(isalpha(s[idx])){
            hehe(s,idx+1,diary+(char)tolower(s[idx]),res);
            hehe(s,idx+1,diary+(char)toupper(s[idx]),res);
        }
        else{
            hehe(s,idx+1,diary+s[idx],res);
        }
    }
};