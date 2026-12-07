class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.length();
        int ans=0;
        for(int i=0;i<s.length();i++){
            if(s[i]==s[n-i-1])
            return i;
            
        }
          return -1;
    }
  
};