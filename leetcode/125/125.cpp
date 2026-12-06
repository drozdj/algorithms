class Solution {
public:
    bool isPalindrome(string s) {
      int l = 0;
      int r = s.length()-1;


      while (l<r) {      
      // if its not an alphabet then we want to move it inward until it is
      if ( !isalnum(s[l]) ) {++l;}

      // if its not an alphabet then we want to move it inward until it is
      if ( !isalnum(s[r]) ) {--r;}

      // if they are both alphabets,
      if ( isalnum(s[l]) && isalnum(s[r]) ) {
        // if they match
        if ( tolower(s[l]) == tolower(s[r]) ) {
          ++l;
          --r;
        }
        else {return 0;}
      }
    }
      return 1;        
    }
};