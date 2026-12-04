class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int l=0;
        int r=0;
        int res=0;
        unordered_map<char, int>map;
        while(r<s.size()){
            char c= s[r];
            map[c]++;
            if(map[c]>1){
                while(map[c]>1){
                    map[s[l]]--;
                    l++;
                }
                r++;
            }
            else{
                res=max(res, r-l+1);
                r++;
                
            }
        }
        return res;
        /*
        int res=0;
        for(int i=0; i<s.size(); i++){
            
        int r=i;
        unordered_map<char, int>map;
        while(r<s.size()){
            char c= s[r];
            map[c]++;
            if(map[c]>1){
                break;
            }
            else{
                res=max(res, r-i+1);
                r++;
                
            }
        }
        }
        return res;*/
    }
};
