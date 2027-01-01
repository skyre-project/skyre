// name: StaticInit_AtExit_NoCleanup_14178a1e0  // src: GUESS (confidence: high) (only registers sub_14178a1e0 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_14178a1e0();

extern "C" void sub_1400806c0() {
    crt_atexit(sub_14178a1e0);
}
