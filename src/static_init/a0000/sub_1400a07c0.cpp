// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (XCU initialiser that tail-calls atexit with sub_141797f10 as the destructor)
#include "static_object.h"

extern "C" void sub_141797f10();

extern "C" void sub_1400a07c0() {
    crt_atexit(sub_141797f10);
}
