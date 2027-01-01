// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359de8  // src: GUESS (confidence: high) (only registers sub_1417bd5d0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359de8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd5d0();

extern "C" void sub_1400fb9e0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd5d0);
}
