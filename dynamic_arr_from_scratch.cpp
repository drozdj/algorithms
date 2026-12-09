#include <iostream>
#include <vector>
using namespace std;



//why do we do this? 
template <typename E> 

class MyArrList {
private: 
  int capacity = 16;
  E* data;
  int size = 0;
public:
  void changeCapacity(int newVal) {capacity = newVal;}
  void addDataToEnd(int newdata) {data[size] = newdata; ++size;}
  void printSize() {cout << size;}
 
  void printDetails() {
  cout << "-- ARR BREAKDOWN --" << endl;

  // print arr capacity
  cout << "capacity: " << capacity << endl;

  // print the arr size
  cout << "size: " << size << endl;

  // print whats in our arr
  cout << "contents: { ";
  
  for (int i = 0; i < size; i++) {
    cout << data[i] << " ";
  }
  
  cout << "}" << endl;
  }
};



int main() {
  MyArrList<int> arr;
  arr.changeCapacity(32);
//  arr.printSize(); 

  arr.addDataToEnd(1);
  arr.addDataToEnd(2);
  arr.addDataToEnd(4);
  arr.addDataToEnd(8);

  arr.printDetails();

//  arr.data[arr.size] = 6;
//  arr.size++;
//   
//   arr.data[arr.size] = 7;
//   arr.size++;

  //  data[size] = 1;
  //  size++;

  //  data[size] = 2;
  //  size++;

  
  // cout << arr.data[0] << endl;
  // cout << data[1] << endl;
  // cout << data[2] << endl;

    return 0;
}
