// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359bf8  // src: GUESS (confidence: high) (only registers sub_1417bccc0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359bf8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bccc0();

extern "C" void sub_1400fb300() {
    crt_atexit(ReleaseGlobalRefCountedObject_bccc0);
}
