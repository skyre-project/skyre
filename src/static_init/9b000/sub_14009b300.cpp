// name: StaticInit_AtExit_BSTArray_Destroy_1420b57d0  // src: GUESS (confidence: high) (only registers sub_141794a00 for exit, which calls BSTArray_Destroy; the global at 1420b57d0; no other use in our code)
#include "static_object.h"

extern "C" void sub_141794a00();

extern "C" void sub_14009b300() {
    crt_atexit(sub_141794a00);
}
