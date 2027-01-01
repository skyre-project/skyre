// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359060  // src: GUESS (confidence: high) (only registers sub_1417b9250 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359060; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417b9250();

extern "C" void sub_1400f8910() {
    crt_atexit(sub_1417b9250);
}
