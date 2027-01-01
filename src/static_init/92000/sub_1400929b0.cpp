// name: StaticInit_AtExit_BSTArray_Destroy_1420b4940  // src: GUESS (confidence: high) (only registers sub_141791f00 for exit, which calls BSTArray_Destroy; the global at 1420b4940; no other use in our code)
#include "static_object.h"

extern "C" void sub_141791f00();

extern "C" void sub_1400929b0() {
    crt_atexit(sub_141791f00);
}
