// name: StaticInit_AtExit_ReleaseGlobalSharedObject_143359fe8  // src: GUESS (confidence: high) (only registers sub_1417bdfd0 for exit, which is ReleaseGlobalSharedObject; the global at 143359fe8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedObject_bdfd0();

extern "C" void sub_1400fc190() {
    crt_atexit(ReleaseGlobalSharedObject_bdfd0);
}
