// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141797f40 as the cleanup routine)
#include "static_object.h"

extern "C" void sub_141797f40();

extern "C" void sub_1400a07f0() {
    crt_atexit(sub_141797f40);
}
