// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_1433599c8  // src: GUESS (confidence: high) (only registers sub_1417bc130 for exit, which is ReleaseStaticRefCountedGlobal; the global at 1433599c8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_bc130();

extern "C" void sub_1400faa00() {
    crt_atexit(ReleaseStaticRefCountedGlobal_bc130);
}
