// name: StaticInit_AtExit_ReleaseRefCountedGlobal_143359560  // src: GUESS (confidence: high) (only registers sub_1417bab50 for exit, which is ReleaseRefCountedGlobal; the global at 143359560; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseRefCountedGlobal_bab50();

extern "C" void sub_1400f9a90() {
    crt_atexit(ReleaseRefCountedGlobal_bab50);
}
