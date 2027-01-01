// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433598a0  // src: GUESS (confidence: high) (only registers sub_1417bbb90 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433598a0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bbb90();

extern "C" void sub_1400fa5a0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bbb90);
}
