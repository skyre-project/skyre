// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_1433d36f0  // src: GUESS (confidence: high) (only registers sub_1417c01a0 for exit, which is ReleaseStaticRefCountedGlobal; the global at 1433d36f0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_c01a0();

extern "C" void sub_1400fda60() {
    crt_atexit(ReleaseStaticRefCountedGlobal_c01a0);
}
