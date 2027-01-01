// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_143359710  // src: GUESS (confidence: high) (only registers sub_1417bb460 for exit, which is ReleaseStaticRefCountedGlobal; the global at 143359710; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bb460();

extern "C" void sub_1400fa0c0() {
    crt_atexit(sub_1417bb460);
}
