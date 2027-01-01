// name: StaticInit_AtExit_ReleaseStaticSharedObject_143359170  // src: GUESS (confidence: high) (only registers sub_1417b9840 for exit, which is ReleaseStaticSharedObject; the global at 143359170; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticSharedObject_b9840();

extern "C" void sub_1400f8d10() {
    crt_atexit(ReleaseStaticSharedObject_b9840);
}
