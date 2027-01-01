// name: StaticInit_AtExit_Object_143358f70  // src: GUESS (confidence: medium) (only registers sub_1417b8e40 for exit, which cleans up; the global at 143358f70; no other use in our code)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_b8e40();

extern "C" void sub_1400f8640() {
    crt_atexit(AtExit_ReleaseSharedPtr_b8e40);
}
