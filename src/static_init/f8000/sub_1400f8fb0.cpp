// name: RegisterStaticDtor_f8000  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417b9c00; only the shape is known)
#include "static_object.h"

extern "C" void sub_1417b9c00();

extern "C" void sub_1400f8fb0() {
    crt_atexit(sub_1417b9c00);
}
