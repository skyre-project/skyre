// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_14335a198  // src: GUESS (confidence: high) (only registers sub_1417be8e0 for exit, which is ReleaseStaticRefCountedObject; the global at 14335a198; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_be8e0();

extern "C" void sub_1400fc7e0() {
    crt_atexit(ReleaseStaticRefCountedObject_be8e0);
}
