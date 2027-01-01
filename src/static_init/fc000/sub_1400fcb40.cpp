// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335a288  // src: GUESS (confidence: high) (only registers sub_1417becf0 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335a288; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_becf0();

extern "C" void sub_1400fcb40() {
    crt_atexit(ReleaseGlobalRefCountedObject_becf0);
}
