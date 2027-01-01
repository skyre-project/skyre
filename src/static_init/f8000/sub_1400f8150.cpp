// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417b86e0 as the callback)
#include "static_object.h"

extern "C" void sub_1417b86e0();

extern "C" void sub_1400f8150() {
    crt_atexit(sub_1417b86e0);
}
