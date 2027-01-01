// name: StaticInit_AtExit_ReleaseGlobalSharedObject_143359cf8  // src: GUESS (confidence: high) (only registers sub_1417bd1c0 for exit, which is ReleaseGlobalSharedObject; the global at 143359cf8; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bd1c0();

extern "C" void sub_1400fb680() {
    crt_atexit(sub_1417bd1c0);
}
