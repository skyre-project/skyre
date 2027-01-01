// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_143359ef8  // src: GUESS (confidence: high) (only registers sub_1417bdbc0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 143359ef8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_bdbc0();

extern "C" void sub_1400fbe90() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_bdbc0);
}
