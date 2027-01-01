// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359938  // src: GUESS (confidence: high) (only registers sub_1417bbf00 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359938; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bbf00();

extern "C" void sub_1400fa850() {
    crt_atexit(ReleaseGlobalRefCountedObject_bbf00);
}
