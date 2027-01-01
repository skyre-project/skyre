// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359320  // src: GUESS (confidence: high) (only registers sub_1417ba010 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359320; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_ba010();

extern "C" void sub_1400f92b0() {
    crt_atexit(ReleaseGlobalRefCountedObject_ba010);
}
