// name: StaticInit_AtExit_NoCleanup_141789fe0  // src: GUESS (confidence: high) (only registers sub_141789fe0 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_141789fe0();

extern "C" void sub_1400803a0() {
    crt_atexit(sub_141789fe0);
}
