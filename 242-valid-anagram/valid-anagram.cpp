class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;

        int hash1[26] ;
        fill(hash1, hash1+26,0);
        // fill(hash2, hash2+26,0);

        for(int i = 0 ; i<s.length();i++){//calculating frequency oof the string
            hash1[s[i] - 'a']++;
            
        }

        for(int i = 0 ;  i < t.length(); i++){//decementing the frequency of the str in the association of second string
            int x = --hash1[t[i] - 'a'];
            if(x < 0) return false;
        }
       
        return true;
    }
};