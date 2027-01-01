// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359390  // src: GUESS (confidence: high) (only registers sub_1417ba2e0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359390; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_ba2e0();

extern "C" void sub_1400f9480() {
    crt_atexit(ReleaseGlobalRefCountedObject_ba2e0);
}
