// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with one function pointer, no other logic)
#include "static_object.h"

extern "C" void sub_1417ba6a0();

extern "C" void sub_1400f9720() {
    crt_atexit(sub_1417ba6a0);
}
