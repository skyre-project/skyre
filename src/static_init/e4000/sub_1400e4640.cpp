// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer, registering a global dest)
#include "static_object.h"

extern "C" void sub_1417b1540();

extern "C" void sub_1400e4640() {
    crt_atexit(sub_1417b1540);
}
