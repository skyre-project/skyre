// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417ba7e0 as the handler)
#include "static_object.h"

extern "C" void sub_1417ba7e0();

extern "C" void sub_1400f9800() {
    crt_atexit(sub_1417ba7e0);
}
