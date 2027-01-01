// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143351370  // src: GUESS (confidence: high) (only registers sub_1417b7ea0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143351370; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b7ea0();

extern "C" void sub_1400f6280() {
    crt_atexit(ReleaseGlobalRefCountedObject_b7ea0);
}
