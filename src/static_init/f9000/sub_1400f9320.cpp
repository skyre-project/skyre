// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_143359340  // src: GUESS (confidence: high) (only registers sub_1417ba0b0 for exit, which is ReleaseStaticRefCountedObject; the global at 143359340; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_ba0b0();

extern "C" void sub_1400f9320() {
    crt_atexit(ReleaseStaticRefCountedObject_ba0b0);
}
