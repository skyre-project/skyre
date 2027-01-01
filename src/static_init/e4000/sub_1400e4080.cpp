// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_1417b10a0();

extern "C" void sub_1400e4080() {
    crt_atexit(sub_1417b10a0);
}
