// name: StaticInit_AtExit_BSTArray_Destroy_1420b9828  // src: GUESS (confidence: high) (only registers sub_1417a1530 for exit, which calls BSTArray_Destroy; the global at 1420b9828; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417a1530();

extern "C" void sub_1400adfd0() {
    crt_atexit(sub_1417a1530);
}
