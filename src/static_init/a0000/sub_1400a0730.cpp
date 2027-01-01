// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141797e80 as the handler)
#include "static_object.h"

extern "C" void sub_141797e80();

extern "C" void sub_1400a0730() {
    crt_atexit(sub_141797e80);
}
