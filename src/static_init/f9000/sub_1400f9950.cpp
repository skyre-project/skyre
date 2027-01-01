// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433594f0  // src: GUESS (confidence: high) (only registers sub_1417ba9c0 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433594f0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_ba9c0();

extern "C" void sub_1400f9950() {
    crt_atexit(ReleaseGlobalRefCountedObject_ba9c0);
}
