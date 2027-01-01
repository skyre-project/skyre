// name: StaticInit_AtExit_Object_143351548  // src: GUESS (confidence: medium) (only registers sub_1417b80b0 for exit, which cleans up; the global at 143351548; no other use in our code)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_b80b0();

extern "C" void sub_1400f6400() {
    crt_atexit(AtExit_ReleaseSharedPtr_b80b0);
}
