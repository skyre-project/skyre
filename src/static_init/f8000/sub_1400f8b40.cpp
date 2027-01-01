// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser; tail-calls atexit with sub_1417b9570 as the global-destructor callback)
#include "static_object.h"

extern "C" void sub_1417b9570();

extern "C" void sub_1400f8b40() {
    crt_atexit(sub_1417b9570);
}
