// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (tail-calls atexit with sub_141797f00 as the only argument, in an XCU static initialiser)
#include "static_object.h"

extern "C" void sub_141797f00();

extern "C" void sub_1400a07b0() {
    crt_atexit(sub_141797f00);
}
