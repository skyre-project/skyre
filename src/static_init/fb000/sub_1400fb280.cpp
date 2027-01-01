// name: StaticInit_AtExit_ReleaseSharedSingleton_143359be8  // src: GUESS (confidence: high) (only registers sub_1417bcbd0 for exit, which is ReleaseSharedSingleton; the global at 143359be8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseSharedSingleton_bcbd0();

extern "C" void sub_1400fb280() {
    crt_atexit(ReleaseSharedSingleton_bcbd0);
}
