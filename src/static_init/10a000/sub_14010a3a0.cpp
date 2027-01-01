// name: RegisterAtexitStaticDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417c70f0 as the callback)
#include "static_object.h"

extern "C" void sub_1417c70f0();

extern "C" void sub_14010a3a0() {
    crt_atexit(sub_1417c70f0);
}
