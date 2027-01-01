// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14173baa0 as the destructor)
#include "static_object.h"

extern "C" void sub_14173baa0();

extern "C" void sub_1400078f0() {
    crt_atexit(sub_14173baa0);
}
