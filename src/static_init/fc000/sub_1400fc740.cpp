// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335a188  // src: GUESS (confidence: high) (only registers sub_1417be7f0 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335a188; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_be7f0();

extern "C" void sub_1400fc740() {
    crt_atexit(ReleaseGlobalRefCountedObject_be7f0);
}
