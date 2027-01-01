// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417be2a0 as the handler)
#include "static_object.h"

extern "C" void sub_1417be2a0();

extern "C" void sub_1400fc340() {
    crt_atexit(sub_1417be2a0);
}
