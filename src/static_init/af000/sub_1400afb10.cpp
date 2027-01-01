// name: StaticInit_af000_RegisterAtexitDtor  // src: GUESS (confidence: high) (CRT$XCU initialiser tail-calls atexit with sub_1417a2640 as the handler)
#include "static_object.h"

extern "C" void sub_1417a2640();

extern "C" void sub_1400afb10() {
    crt_atexit(sub_1417a2640);
}
