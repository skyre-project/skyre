// name: RegisterStaticDestructor_e3000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit on sub_1417b0d80; a generated init stub, not a named)
#include "static_object.h"

extern "C" void sub_1417b0d80();

extern "C" void sub_1400e3b30() {
    crt_atexit(sub_1417b0d80);
}
