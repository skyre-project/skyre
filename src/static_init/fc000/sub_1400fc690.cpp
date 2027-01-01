// name: StaticInit_AtExit_ReleaseGlobalRefCountedInstance_14335a138  // src: GUESS (confidence: high) (only registers sub_1417be700 for exit, which is ReleaseGlobalRefCountedInstance; the global at 14335a138; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417be700();

extern "C" void sub_1400fc690() {
    crt_atexit(sub_1417be700);
}
