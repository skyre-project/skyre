// name: StaticInit_AtExit_ReleaseStaticSharedPtr_143359460  // src: GUESS (confidence: high) (only registers sub_1417ba650 for exit, which is ReleaseStaticSharedPtr; the global at 143359460; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticSharedPtr_ba650();

extern "C" void sub_1400f9710() {
    crt_atexit(ReleaseStaticSharedPtr_ba650);
}
