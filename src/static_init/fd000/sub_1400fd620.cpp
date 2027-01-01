// name: StaticInit_AtExit_StaticDeinit_ReleaseGlobalRefObj_14335a5a0  // src: GUESS (confidence: high) (only registers sub_1417bfce0 for exit, which is StaticDeinit_ReleaseGlobalRefObj; the global at 14335a5a0; no other use in our code)
#include "static_object.h"

extern "C" void StaticDeinit_ReleaseGlobalRefObj_bfce0();

extern "C" void sub_1400fd620() {
    crt_atexit(StaticDeinit_ReleaseGlobalRefObj_bfce0);
}
