// name: StaticInit_AtExit_ReleaseGlobalRefCountedObj_143359b48  // src: GUESS (confidence: high) (only registers sub_1417bc8b0 for exit, which is ReleaseGlobalRefCountedObj; the global at 143359b48; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bc8b0();

extern "C" void sub_1400fb030() {
    crt_atexit(sub_1417bc8b0);
}
