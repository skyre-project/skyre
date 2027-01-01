// name: StaticInit_AtExit_NoCleanup_1417b4fd0  // src: GUESS (confidence: high) (only registers sub_1417b4fd0 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_1417b4fd0();

extern "C" void sub_1400ed150() {
    crt_atexit(sub_1417b4fd0);
}
