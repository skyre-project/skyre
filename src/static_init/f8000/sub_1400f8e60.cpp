// name: StaticInit_AtExit_ReleaseGlobalSharedObject_1433591d0  // src: GUESS (confidence: high) (only registers sub_1417b9a20 for exit, which is ReleaseGlobalSharedObject; the global at 1433591d0; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417b9a20();

extern "C" void sub_1400f8e60() {
    crt_atexit(sub_1417b9a20);
}
