// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initializer; tail-calls atexit with sub_141797f50 as the destructor)
#include "static_object.h"

extern "C" void sub_141797f50();

extern "C" void sub_1400a0800() {
    crt_atexit(sub_141797f50);
}
