// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (tail-calls atexit with sub_141797e70 in a .CRT$XCU initialiser; the destructor's owner is unknown)
#include "static_object.h"

extern "C" void sub_141797e70();

extern "C" void sub_1400a0720() {
    crt_atexit(sub_141797e70);
}
