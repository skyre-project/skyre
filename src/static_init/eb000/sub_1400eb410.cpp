// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initializer tail-calls atexit with a static-object destructor address)
#include "static_object.h"

extern "C" void sub_1417b3f50();

extern "C" void sub_1400eb410() {
    crt_atexit(sub_1417b3f50);
}
