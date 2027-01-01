// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417ba740 as the handler)
#include "static_object.h"

extern "C" void sub_1417ba740();

extern "C" void sub_1400f9790() {
    crt_atexit(sub_1417ba740);
}
