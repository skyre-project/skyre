// name: StaticInit_RegisterAtexitDtor_a0000  // src: GUESS (confidence: low) (XCU initialiser that only tail-calls atexit with sub_141797f30, so it registers a static destructor)
#include "static_object.h"

extern "C" void sub_141797f30();

extern "C" void sub_1400a07e0() {
    crt_atexit(sub_141797f30);
}
