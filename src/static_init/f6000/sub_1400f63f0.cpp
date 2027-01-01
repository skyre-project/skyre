// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143351558  // src: GUESS (confidence: high) (only registers sub_1417b8060 for exit, which is ReleaseGlobalRefCountedObject; the global at 143351558; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b8060();

extern "C" void sub_1400f63f0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b8060);
}
