#include <Arduino.h>
#include "my_functions.h"

void setup() {
  // put your setup code here, to run once:
  int result = myFunction(2, 3);

  // Debug helpers:
  // - Define `DEBUG_BREAKPOINT` to insert a BKPT instruction here so the
  //   hardware debugger will stop when the CPU reaches this point.
  // - Define `WAIT_FOR_DEBUG` to spin in a volatile loop waiting for you
  //   to attach a debugger and change the `_wait_for_debug` variable to 0.
#if defined(DEBUG_BREAKPOINT)
  __asm__("bkpt #0");
#elif defined(WAIT_FOR_DEBUG)
  volatile int _wait_for_debug = 1;
  while (_wait_for_debug) {
    __asm__("nop");
  }
#endif
}

void loop() {
  // put your main code here, to run repeatedly:
}