// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359050  // src: GUESS (confidence: high) (only registers sub_1417b92a0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359050; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b92a0();

extern "C" void sub_1400f8920() {
    crt_atexit(ReleaseGlobalRefCountedObject_b92a0);
}
