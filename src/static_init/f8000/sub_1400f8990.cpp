// name: RegisterStaticDtorAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_1417b9340();

extern "C" void sub_1400f8990() {
    crt_atexit(sub_1417b9340);
}
