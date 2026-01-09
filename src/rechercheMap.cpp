#include <iostream>
using namespace std;

int maximum(int x, int y, int z);

int main() {
  int maxi = maximum(1, 2, 3);
  cout << "le numero maxi est:"<< maxi << endl;
  return 0;
}

int maximum(int x, int y, int z) {
  int max = x;
  if (y > max)
    max = y;
  if (z > max)
    max = z;
  return max;
}
