// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433565d8  // src: GUESS (confidence: high) (only registers sub_1417b8640 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433565d8; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417b8640();

extern "C" void sub_1400f80d0() {
    crt_atexit(sub_1417b8640);
}
