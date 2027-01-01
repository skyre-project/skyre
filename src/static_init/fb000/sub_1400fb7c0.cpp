// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359d68  // src: GUESS (confidence: high) (only registers sub_1417bd350 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359d68; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd350();

extern "C" void sub_1400fb7c0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd350);
}
