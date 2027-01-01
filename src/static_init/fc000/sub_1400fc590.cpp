// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335a0f8  // src: GUESS (confidence: high) (only registers sub_1417be5c0 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335a0f8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_be5c0();

extern "C" void sub_1400fc590() {
    crt_atexit(ReleaseGlobalRefCountedObject_be5c0);
}
