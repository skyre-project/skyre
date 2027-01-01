// name: StaticInit_AtExit_ReleaseStaticSharedPointer_143359380  // src: GUESS (confidence: high) (only registers sub_1417ba1f0 for exit, which is ReleaseStaticSharedPointer; the global at 143359380; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticSharedPointer();

extern "C" void sub_1400f9400() {
    crt_atexit(ReleaseStaticSharedPointer);
}
