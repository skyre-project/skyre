// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417be9d0, a static destructor)
#include "static_object.h"

extern "C" void sub_1417be9d0();

extern "C" void sub_1400fc8d0() {
    crt_atexit(sub_1417be9d0);
}
