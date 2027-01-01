// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359e38  // src: GUESS (confidence: high) (only registers sub_1417bd800 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359e38; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd800();

extern "C" void sub_1400fbba0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd800);
}
