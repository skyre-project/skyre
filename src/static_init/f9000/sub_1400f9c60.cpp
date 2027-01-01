// name: StaticInit_AtExit_StaticCleanup_ReleaseGlobalRefCounted_1433595d0  // src: GUESS (confidence: high) (only registers sub_1417bae20 for exit, which is StaticCleanup_ReleaseGlobalRefCounted; the global at 1433595d0; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bae20();

extern "C" void sub_1400f9c60() {
    crt_atexit(sub_1417bae20);
}
