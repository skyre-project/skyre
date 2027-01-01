// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359978  // src: GUESS (confidence: high) (only registers sub_1417bc040 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359978; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bc040();

extern "C" void sub_1400fa930() {
    crt_atexit(ReleaseGlobalRefCountedObject_bc040);
}
