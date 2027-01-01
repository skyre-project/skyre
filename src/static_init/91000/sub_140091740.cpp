// name: StaticInit_AtExit_ReleaseStaticBuffer_143204d80  // src: GUESS (confidence: high) (only registers sub_141791000 for exit, which is ReleaseStaticBuffer; the global at 143204d80; no other use in our code)
#include "static_object.h"

extern "C" void sub_141791000();

extern "C" void sub_140091740() {
    crt_atexit(sub_141791000);
}
