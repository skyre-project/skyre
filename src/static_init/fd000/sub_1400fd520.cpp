// name: StaticInit_AtExit_ReleaseStaticSharedObject_14335a540  // src: GUESS (confidence: high) (only registers sub_1417bfb00 for exit, which is ReleaseStaticSharedObject; the global at 14335a540; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticSharedObject_bfb00();

extern "C" void sub_1400fd520() {
    crt_atexit(ReleaseStaticSharedObject_bfb00);
}
