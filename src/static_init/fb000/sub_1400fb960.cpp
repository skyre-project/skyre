// name: StaticInit_AtExit_ReleaseGlobalSharedPtr_143359db8  // src: GUESS (confidence: high) (only registers sub_1417bd580 for exit, which is ReleaseGlobalSharedPtr; the global at 143359db8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_bd580();

extern "C" void sub_1400fb960() {
    crt_atexit(ReleaseGlobalSharedPtr_bd580);
}
