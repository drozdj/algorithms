#include <iostream>
#include <vector>

using namespace std;

int main() {
int scores[] = {98, 50, 51, 95, 55, 99, 100, 95, 25, 24, 5, 5, 4, 3, 4, 4, 3, 2, 2, 1, 1, 19, 25, 95, 24, 20, 88, 85, 87, 85};
int studentCount[100+1] = {};
int studentCount_size = sizeof(studentCount) / sizeof(studentCount[0]);

for (int score : scores) {
  studentCount[score]++;
}

for (int i=1; i<studentCount_size; i++ ) {
  studentCount[i] = studentCount[i] + studentCount[i-1];
}

// show how many student fell into ranges in 10%
for (int j=0; j<100; j+=5) {
  cout << "SCORE RANGE. " << "[" << j << ", " << j+5 << "] = " << ( studentCount[j+5] - studentCount[j] ) << endl;
}

return 0;
}



