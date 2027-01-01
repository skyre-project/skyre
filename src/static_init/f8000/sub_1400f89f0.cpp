// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_1417b9390();

extern "C" void sub_1400f89f0() {
    crt_atexit(sub_1417b9390);
}
