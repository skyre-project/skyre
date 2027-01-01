// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143357ff8  // src: GUESS (confidence: high) (only registers sub_1417b8ac0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143357ff8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b8ac0();

extern "C" void sub_1400f83a0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b8ac0);
}
