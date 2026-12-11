#include <iostream>
#include <vector>
using namespace std;


bool func() {
  string str = "(])";
  stack<char> st; 

  for (int i=0; i<str.length(); i++) {    
    
    // open
    if ( (str[i] == '(') || (str[i] == '[') || (str[i] == '{') ) {
    st.push(str[i]);
    continue;
    }

    //closed
    if ( ((str[i] == ')') || (str[i] == ']') || (str[i] == '}')) && (!st.empty()) ) {
      if ((st.top() == '(') && (str[i] == ')')) {st.pop();}
      else if ((st.top() == '[') && (str[i] == ']')) {st.pop();}
      else if ((st.top() == '{') && (str[i] == '}')) {st.pop();} 
      
      else {return false;}
    }

    else if ( ((str[i] == ')') || (str[i] == ']') || (str[i] == '}')) && (st.empty()) ) {return false;}
 
  }

  if (st.empty()) {return true;}
  else {return false;}

}

int main() {
  cout << func();
  return 0;
}
