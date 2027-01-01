// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359918  // src: GUESS (confidence: high) (only registers sub_1417bbe60 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359918; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bbe60();

extern "C" void sub_1400fa7e0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bbe60);
}
