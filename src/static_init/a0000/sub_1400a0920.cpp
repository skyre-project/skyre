// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with a single handler, a static-destructor registration s)
#include "static_object.h"

extern "C" void sub_141798070();

extern "C" void sub_1400a0920() {
    crt_atexit(sub_141798070);
}
