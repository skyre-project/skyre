// name: StaticInit_AtExit_ReleaseGlobalSharedObject_143359c88  // src: GUESS (confidence: high) (only registers sub_1417bcef0 for exit, which is ReleaseGlobalSharedObject; the global at 143359c88; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bcef0();

extern "C" void sub_1400fb4b0() {
    crt_atexit(sub_1417bcef0);
}
