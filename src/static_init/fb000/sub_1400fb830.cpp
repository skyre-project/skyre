// name: StaticInit_AtExit_ReleaseGlobalSharedControlBlock_143359d88  // src: GUESS (confidence: high) (only registers sub_1417bd3f0 for exit, which is ReleaseGlobalSharedControlBlock; the global at 143359d88; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bd3f0();

extern "C" void sub_1400fb830() {
    crt_atexit(sub_1417bd3f0);
}
