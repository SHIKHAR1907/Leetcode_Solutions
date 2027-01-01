class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;

        int hash1[26] ;
        fill(hash1, hash1+26,0);
        // fill(hash2, hash2+26,0);

        for(int i = 0 ; i<s.length();i++){
            hash1[s[i] - 'a']++;
            

        }

        for(int i = 0 ;  i < t.length(); i++){
            int x = --hash1[t[i] - 'a'];
            if(x < 0) return false;
        }
        // for(auto it:hash1){

        // }
        return true;
    }
};