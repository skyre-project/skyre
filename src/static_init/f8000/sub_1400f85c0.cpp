// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: low) (XCU initialiser that tail-calls atexit with one function pointer, no class context)
#include "static_object.h"

extern "C" void sub_1417b8d50();

extern "C" void sub_1400f85c0() {
    crt_atexit(sub_1417b8d50);
}
