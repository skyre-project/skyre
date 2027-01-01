// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void sub_14179aa80();

extern "C" void sub_1400a4670() {
    crt_atexit(sub_14179aa80);
}
