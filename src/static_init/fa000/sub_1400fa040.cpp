// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359700  // src: GUESS (confidence: high) (only registers sub_1417bb370 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359700; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb370();

extern "C" void sub_1400fa040() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb370);
}
