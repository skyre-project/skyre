// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_143359130  // src: GUESS (confidence: high) (only registers sub_1417b9700 for exit, which is ReleaseStaticRefCountedObject; the global at 143359130; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_b9700();

extern "C" void sub_1400f8c30() {
    crt_atexit(ReleaseStaticRefCountedObject_b9700);
}
