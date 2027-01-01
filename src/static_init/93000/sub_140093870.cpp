// name: StaticInit_AtExit_NoCleanup_1417925c0  // src: GUESS (confidence: high) (only registers sub_1417925c0 for exit, an empty function)
#include "static_object.h"

extern "C" void sub_1417925c0();

extern "C" void sub_140093870() {
    crt_atexit(sub_1417925c0);
}
