// name: StaticInit_AtExit_BSTArray_Destroy_1420b47f8  // src: GUESS (confidence: high) (only registers sub_141791ce0 for exit, which calls BSTArray_Destroy; the global at 1420b47f8; no other use in our code)
#include "static_object.h"

extern "C" void sub_141791ce0();

extern "C" void sub_140092250() {
    crt_atexit(sub_141791ce0);
}
