// name: StaticInit_AtExit_StaticShutdown_ReleaseGlobalRefCounted_14335a378  // src: GUESS (confidence: high) (only registers sub_1417bf240 for exit, which is StaticShutdown_ReleaseGlobalRefCounted; the global at 14335a378; no other use in our code)
#include "static_object.h"

extern "C" void StaticShutdown_ReleaseGlobalRefCounted();

extern "C" void sub_1400fcf00() {
    crt_atexit(StaticShutdown_ReleaseGlobalRefCounted);
}
