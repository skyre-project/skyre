// name: StaticInit_AtExit_ReleaseGlobalSharedControlBlock_143357fe8  // src: GUESS (confidence: high) (only registers sub_1417b8b10 for exit, which is ReleaseGlobalSharedControlBlock; the global at 143357fe8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedControlBlock_b8b10();

extern "C" void sub_1400f83b0() {
    crt_atexit(ReleaseGlobalSharedControlBlock_b8b10);
}
