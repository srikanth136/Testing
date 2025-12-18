#include <Arduino.h>
#include <unity.h>

// Include implementation directly so the test binary links the function.
#include "../../src/my_functions.cpp"

void setUp() {}
void tearDown() {}

void test_myFunction_positive() {
  TEST_ASSERT_EQUAL_INT(5, myFunction(2, 3));
}

void test_myFunction_zero() {
  TEST_ASSERT_EQUAL_INT(0, myFunction(0, 0));
}

void test_myFunction_negative() {
  TEST_ASSERT_EQUAL_INT(-1, myFunction(-2, 1));
}

int main(int argc, char **argv) {
  UNITY_BEGIN();
  RUN_TEST(test_myFunction_positive);
  RUN_TEST(test_myFunction_zero);
  RUN_TEST(test_myFunction_negative);
  return UNITY_END();
}
