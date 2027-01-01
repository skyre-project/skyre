// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser; tail-calls atexit with a single destructor-like function pointer)
#include "static_object.h"

extern "C" void sub_1417b0490();

extern "C" void sub_1400cac60() {
    crt_atexit(sub_1417b0490);
}
