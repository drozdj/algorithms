#include <iostream>
using namespace std;

int main() {
	// cout << "Hello, Standard C++ File!" << endl;
	// string s = "A man, a plan, a canal: Panama";
	string s = "radar";
	
	int left = 0;
	int right = s.length()-1;

	while (!(isalnum(static_cast<unsigned char>(s[left])))) {
		++left;
	}
	
	while (!(isalnum(static_cast<unsigned char>(s[right])))) {
		--right;
	}

	if (tolower(s[left]) == tolower(s[right]) && (right>left)) {
		++left;
		--right;
	}


	// cout << tolower(s[left]);
	cout << tolower(s[right]);

return 1;
}


//		cout << isalnum(static_cast<unsigned char>(s[i]));
