// name: StaticInit_AtExit_StaticInit_ReleaseGlobalBuffer_1431e0a10  // src: GUESS (confidence: high) (only registers sub_14174ce20 for exit, which is StaticInit_ReleaseGlobalBuffer; the global at 1431e0a10; no other use in our code)
#include "static_object.h"

extern "C" void sub_14174ce20();

extern "C" void sub_1400220c0() {
    crt_atexit(sub_14174ce20);
}
