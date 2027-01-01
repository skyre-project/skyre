// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with the address of sub_1417ba240)
#include "static_object.h"

extern "C" void sub_1417ba240();

extern "C" void sub_1400f9410() {
    crt_atexit(sub_1417ba240);
}
