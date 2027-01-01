// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433565b8  // src: GUESS (confidence: high) (only registers sub_1417b85a0 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433565b8; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417b85a0();

extern "C" void sub_1400f8060() {
    crt_atexit(sub_1417b85a0);
}
