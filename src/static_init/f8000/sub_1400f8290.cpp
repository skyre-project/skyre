// name: StaticInit_AtExit_ReleaseGlobalRefCountedObj_143357fb0  // src: GUESS (confidence: high) (only registers sub_1417b88c0 for exit, which is ReleaseGlobalRefCountedObj; the global at 143357fb0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObj_b88c0();

extern "C" void sub_1400f8290() {
    crt_atexit(ReleaseGlobalRefCountedObj_b88c0);
}
