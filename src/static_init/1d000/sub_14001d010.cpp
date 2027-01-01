// name: StaticInit_AtExit_BSTArray_Destroy_14207e488  // src: GUESS (confidence: high) (only registers sub_14174a320 for exit, which calls BSTArray_Destroy; the global at 14207e488; no other use in our code)
#include "static_object.h"

extern "C" void sub_14174a320();

extern "C" void sub_14001d010() {
    crt_atexit(sub_14174a320);
}
