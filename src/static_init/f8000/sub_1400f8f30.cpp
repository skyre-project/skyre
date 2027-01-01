// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (tail-calls atexit with sub_1417b9b10 as the cleanup target, from a .CRT$XCU initialiser)
#include "static_object.h"

extern "C" void sub_1417b9b10();

extern "C" void sub_1400f8f30() {
    crt_atexit(sub_1417b9b10);
}
