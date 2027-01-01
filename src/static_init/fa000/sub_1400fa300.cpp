// name: StaticInit_AtExit_ReleaseGlobalRefCountBlock_1433597d0  // src: GUESS (confidence: high) (only registers sub_1417bb820 for exit, which is ReleaseGlobalRefCountBlock; the global at 1433597d0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountBlock();

extern "C" void sub_1400fa300() {
    crt_atexit(ReleaseGlobalRefCountBlock);
}
