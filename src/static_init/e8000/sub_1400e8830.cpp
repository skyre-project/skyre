// name: StaticInit_AtExit_NoCleanup_1417b2620  // src: GUESS (confidence: high) (only registers sub_1417b2620 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_1417b2620();

extern "C" void sub_1400e8830() {
    crt_atexit(sub_1417b2620);
}
