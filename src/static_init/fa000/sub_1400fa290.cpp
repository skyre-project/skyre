// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433597b0  // src: GUESS (confidence: high) (only registers sub_1417bb780 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433597b0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb780();

extern "C" void sub_1400fa290() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb780);
}
