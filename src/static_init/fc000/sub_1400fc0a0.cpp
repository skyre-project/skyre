// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359f98  // src: GUESS (confidence: high) (only registers sub_1417bdee0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359f98; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bdee0();

extern "C" void sub_1400fc0a0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bdee0);
}
