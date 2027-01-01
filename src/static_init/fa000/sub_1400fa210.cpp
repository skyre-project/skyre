// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bb640 as the destructor)
#include "static_object.h"

extern "C" void sub_1417bb640();

extern "C" void sub_1400fa210() {
    crt_atexit(sub_1417bb640);
}
