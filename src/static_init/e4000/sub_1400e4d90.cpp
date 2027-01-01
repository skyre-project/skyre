// name: StaticInit_AtExit_NoCleanup_1417b1bd0  // src: GUESS (confidence: high) (only registers sub_1417b1bd0 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_1417b1bd0();

extern "C" void sub_1400e4d90() {
    crt_atexit(sub_1417b1bd0);
}
