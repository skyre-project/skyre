// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433596f0  // src: GUESS (confidence: high) (only registers sub_1417bb3c0 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433596f0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb3c0();

extern "C" void sub_1400fa050() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb3c0);
}
