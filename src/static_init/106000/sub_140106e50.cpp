// name: StaticInit_AtExit_NoCleanup_1417c56f0  // src: GUESS (confidence: high) (only registers sub_1417c56f0 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_1417c56f0();

extern "C" void sub_140106e50() {
    crt_atexit(sub_1417c56f0);
}
