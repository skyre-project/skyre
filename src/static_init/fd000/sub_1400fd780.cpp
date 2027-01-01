// name: StaticInit_AtExit_ReleaseGlobalRefObject_14335b608  // src: GUESS (confidence: high) (only registers sub_1417bfec0 for exit, which is ReleaseGlobalRefObject; the global at 14335b608; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefObject_bfec0();

extern "C" void sub_1400fd780() {
    crt_atexit(ReleaseGlobalRefObject_bfec0);
}
