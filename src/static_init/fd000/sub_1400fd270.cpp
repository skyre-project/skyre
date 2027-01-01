// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer; the target is unnamed)
#include "static_object.h"

extern "C" void sub_1417bf6f0();

extern "C" void sub_1400fd270() {
    crt_atexit(sub_1417bf6f0);
}
