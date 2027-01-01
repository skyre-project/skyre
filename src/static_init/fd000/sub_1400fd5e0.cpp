// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335a580  // src: GUESS (confidence: high) (only registers sub_1417bfc40 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335a580; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bfc40();

extern "C" void sub_1400fd5e0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bfc40);
}
