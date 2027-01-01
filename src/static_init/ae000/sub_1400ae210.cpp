// name: StaticInit_AtExit_BSTArray_Destroy_1420b98a8  // src: GUESS (confidence: high) (only registers sub_1417a1590 for exit, which calls BSTArray_Destroy; the global at 1420b98a8; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417a1590();

extern "C" void sub_1400ae210() {
    crt_atexit(sub_1417a1590);
}
