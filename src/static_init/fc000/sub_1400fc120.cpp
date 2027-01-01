// name: StaticInit_AtExit_ReleaseGlobalSharedPtr_143359fc8  // src: GUESS (confidence: high) (only registers sub_1417bdf30 for exit, which is ReleaseGlobalSharedPtr; the global at 143359fc8; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bdf30();

extern "C" void sub_1400fc120() {
    crt_atexit(sub_1417bdf30);
}
