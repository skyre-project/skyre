// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_1417bd8f0();

extern "C" void sub_1400fbcb0() {
    crt_atexit(sub_1417bd8f0);
}
