// name: StaticInit_AtExit_BSTArray_Destroy_1420b4978  // src: GUESS (confidence: high) (only registers sub_141791f50 for exit, which calls BSTArray_Destroy; the global at 1420b4978; no other use in our code)
#include "static_object.h"

extern "C" void sub_141791f50();

extern "C" void sub_140092b00() {
    crt_atexit(sub_141791f50);
}
