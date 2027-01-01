// name: StaticInit_AtExit_Object_1420d23f8  // src: GUESS (confidence: medium) (only registers sub_1417b4fb0 for exit, which cleans up; the global at 1420d23f8; used by bhkConstraint_SetListenerEnabled sub_141091af0)
#include "static_object.h"

extern "C" void sub_1417b4fb0();

extern "C" void sub_1400ed090() {
    crt_atexit(sub_1417b4fb0);
}
