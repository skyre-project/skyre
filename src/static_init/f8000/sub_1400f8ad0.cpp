// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with the address of sub_1417b94d0)
#include "static_object.h"

extern "C" void sub_1417b94d0();

extern "C" void sub_1400f8ad0() {
    crt_atexit(sub_1417b94d0);
}
