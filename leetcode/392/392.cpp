class Solution {
public:
    bool isSubsequence(string s, string t) {
      int s_idx = 0;
      int t_idx = 0; 

      if (s.length() == 0) {return true;};

      // while we haven't finished iterating through t string
      while ( t_idx < t.length() ) {
        
        // this would mean s string has finished finding its place in string t
        if ( (s_idx == s.length()-1) && (s[s_idx]) == t[t_idx] ) {return true;}

        if ( s[s_idx] == t[t_idx]) {  
          ++s_idx;
          ++t_idx;
        }
        else {++t_idx;}
      }
      return false;
    }
};
