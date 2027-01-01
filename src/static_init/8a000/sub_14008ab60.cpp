// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, no other work)
#include "static_object.h"

extern "C" void sub_14178e3a0();

extern "C" void sub_14008ab60() {
    crt_atexit(sub_14178e3a0);
}
