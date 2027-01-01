// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359e28  // src: GUESS (confidence: high) (only registers sub_1417bd710 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359e28; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd710();

extern "C" void sub_1400fbb00() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd710);
}
