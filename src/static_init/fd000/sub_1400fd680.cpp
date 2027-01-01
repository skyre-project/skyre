// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335b5d8  // src: GUESS (confidence: high) (only registers sub_1417bfd30 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335b5d8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bfd30();

extern "C" void sub_1400fd680() {
    crt_atexit(ReleaseGlobalRefCountedObject_bfd30);
}
