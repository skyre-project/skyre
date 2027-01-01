// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433598e8  // src: GUESS (confidence: high) (only registers sub_1417bbcd0 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433598e8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bbcd0();

extern "C" void sub_1400fa6b0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bbcd0);
}
