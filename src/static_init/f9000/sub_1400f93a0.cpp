// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with one function pointer; no class context)
#include "static_object.h"

extern "C" void sub_1417ba1a0();

extern "C" void sub_1400f93a0() {
    crt_atexit(sub_1417ba1a0);
}
