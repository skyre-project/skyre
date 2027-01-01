// name: StaticInit_AtExit_NoCleanup_1417b2470  // src: GUESS (confidence: high) (only registers sub_1417b2470 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_1417b2470();

extern "C" void sub_1400e83c0() {
    crt_atexit(sub_1417b2470);
}
