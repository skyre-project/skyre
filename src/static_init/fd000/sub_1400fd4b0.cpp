// name: StaticInit_AtExit_StaticInit_ReleaseGlobalRefCounted_14335a520  // src: GUESS (confidence: high) (only registers sub_1417bfa60 for exit, which is StaticInit_ReleaseGlobalRefCounted; the global at 14335a520; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bfa60();

extern "C" void sub_1400fd4b0() {
    crt_atexit(sub_1417bfa60);
}
