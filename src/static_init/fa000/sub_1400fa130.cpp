// name: StaticInit_AtExit_ReleaseGlobalSharedPtr_143359730  // src: GUESS (confidence: high) (only registers sub_1417bb500 for exit, which is ReleaseGlobalSharedPtr; the global at 143359730; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_bb500();

extern "C" void sub_1400fa130() {
    crt_atexit(ReleaseGlobalSharedPtr_bb500);
}
