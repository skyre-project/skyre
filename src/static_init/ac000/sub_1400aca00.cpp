// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417a0800, likely a static destructor)
#include "static_object.h"

extern "C" void sub_1417a0800();

extern "C" void sub_1400aca00() {
    crt_atexit(sub_1417a0800);
}
