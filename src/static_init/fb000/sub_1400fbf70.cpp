// name: StaticInit_AtExit_ReleaseStaticRefPtr_143359f48  // src: GUESS (confidence: high) (only registers sub_1417bdcb0 for exit, which is ReleaseStaticRefPtr; the global at 143359f48; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticRefPtr();

extern "C" void sub_1400fbf70() {
    crt_atexit(ReleaseStaticRefPtr);
}
