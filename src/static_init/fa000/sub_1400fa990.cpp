// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433599a8  // src: GUESS (confidence: high) (only registers sub_1417bc090 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433599a8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bc090();

extern "C" void sub_1400fa990() {
    crt_atexit(ReleaseGlobalRefCountedObject_bc090);
}
