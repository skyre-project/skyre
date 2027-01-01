// name: StaticInit_AtExit_Object_143358ff0  // src: GUESS (confidence: medium) (only registers sub_1417b90c0 for exit, which cleans up; the global at 143358ff0; no other use in our code)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_b90c0();

extern "C" void sub_1400f8830() {
    crt_atexit(AtExit_ReleaseSharedPtr_b90c0);
}
