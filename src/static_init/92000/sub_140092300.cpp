// name: StaticInit_AtExit_BSTArray_Destroy_1420b48a8  // src: GUESS (confidence: high) (only registers sub_141791d80 for exit, which calls BSTArray_Destroy; the global at 1420b48a8; no other use in our code)
#include "static_object.h"

extern "C" void sub_141791d80();

extern "C" void sub_140092300() {
    crt_atexit(sub_141791d80);
}
