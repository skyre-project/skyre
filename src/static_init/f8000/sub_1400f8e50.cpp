// name: StaticInit_AtExit_ReleaseGlobalSharedPtr_1433591e0  // src: GUESS (confidence: high) (only registers sub_1417b99d0 for exit, which is ReleaseGlobalSharedPtr; the global at 1433591e0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_b99d0();

extern "C" void sub_1400f8e50() {
    crt_atexit(ReleaseGlobalSharedPtr_b99d0);
}
