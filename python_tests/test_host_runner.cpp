#include <iostream>
#include "../src/my_functions.h"

int main() {
  if (myFunction(2, 3) != 5) {
    std::cout << "FAIL: myFunction(2,3) != 5\n";
    return 2;
  }
  if (myFunction(0, 0) != 0) {
    std::cout << "FAIL: myFunction(0,0) != 0\n";
    return 3;
  }
  if (myFunction(-2, 1) != -1) {
    std::cout << "FAIL: myFunction(-2,1) != -1\n";
    return 4;
  }
  std::cout << "OK (3 tests)\n";
  return 0;
}
