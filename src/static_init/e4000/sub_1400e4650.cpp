// name: StaticInit_AtExit_Object_1420cdd88  // src: GUESS (confidence: medium) (only registers sub_1417b1560 for exit, which cleans up; the global at 1420cdd88; used by sub_140d7ee50)
#include "static_object.h"

extern "C" void sub_1417b1560();

extern "C" void sub_1400e4650() {
    crt_atexit(sub_1417b1560);
}
