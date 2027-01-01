// name: StaticInit_AtExit_ReleaseGlobalSharedObject_14335a5b0  // src: GUESS (confidence: high) (only registers sub_1417bfc90 for exit, which is ReleaseGlobalSharedObject; the global at 14335a5b0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedObject_bfc90();

extern "C" void sub_1400fd610() {
    crt_atexit(ReleaseGlobalSharedObject_bfc90);
}
