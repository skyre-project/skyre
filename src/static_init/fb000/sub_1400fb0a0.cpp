// name: StaticInit_AtExit_ReleaseStaticSingleton_143359b68  // src: GUESS (confidence: high) (only registers sub_1417bc950 for exit, which is ReleaseStaticSingleton; the global at 143359b68; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticSingleton_bc950();

extern "C" void sub_1400fb0a0() {
    crt_atexit(ReleaseStaticSingleton_bc950);
}
