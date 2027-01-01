// name: StaticInit_AtExit_Shutdown_ReleaseGlobalRefCounted_143359400  // src: GUESS (confidence: high) (only registers sub_1417ba470 for exit, which is Shutdown_ReleaseGlobalRefCounted; the global at 143359400; no other use in our code)
#include "static_object.h"

extern "C" void Shutdown_ReleaseGlobalRefCounted_ba470();

extern "C" void sub_1400f95c0() {
    crt_atexit(Shutdown_ReleaseGlobalRefCounted_ba470);
}
