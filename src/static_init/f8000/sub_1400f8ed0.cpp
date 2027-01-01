// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433591f0  // src: GUESS (confidence: high) (only registers sub_1417b9ac0 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433591f0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9ac0();

extern "C" void sub_1400f8ed0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9ac0);
}
