// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single destructor-like callback)
#include "static_object.h"

extern "C" void sub_1417b0bc0();

extern "C" void sub_1400de7d0() {
    crt_atexit(sub_1417b0bc0);
}
