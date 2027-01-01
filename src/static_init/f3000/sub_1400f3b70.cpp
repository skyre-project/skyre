// name: RegisterStaticDestructor_f3000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a cleanup function pointer)
#include "static_object.h"

extern "C" void sub_1417b7190();

extern "C" void sub_1400f3b70() {
    crt_atexit(sub_1417b7190);
}
