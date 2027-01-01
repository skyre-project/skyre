// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335a098  // src: GUESS (confidence: high) (only registers sub_1417be3e0 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335a098; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_be3e0();

extern "C" void sub_1400fc420() {
    crt_atexit(ReleaseGlobalRefCountedObject_be3e0);
}
