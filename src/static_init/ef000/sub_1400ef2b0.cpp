// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_1417b5250();

extern "C" void sub_1400ef2b0() {
    crt_atexit(sub_1417b5250);
}
