// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (XCU initializer tail-calls atexit with sub_1417bbdc0 as the cleanup callback)
#include "static_object.h"

extern "C" void sub_1417bbdc0();

extern "C" void sub_1400fa750() {
    crt_atexit(sub_1417bbdc0);
}
