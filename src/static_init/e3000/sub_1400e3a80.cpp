// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (static initialiser tail-calls atexit with a single cleanup function pointer)
#include "static_object.h"

extern "C" void sub_1417b0d40();

extern "C" void sub_1400e3a80() {
    crt_atexit(sub_1417b0d40);
}
