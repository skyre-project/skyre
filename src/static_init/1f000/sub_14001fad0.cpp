// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, registering a global destructo)
#include "static_object.h"

extern "C" void sub_14174b9e0();

extern "C" void sub_14001fad0() {
    crt_atexit(sub_14174b9e0);
}
