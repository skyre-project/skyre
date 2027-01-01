// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser; tail-calls atexit with sub_1417b05b0 as the handler)
#include "static_object.h"

extern "C" void sub_1417b05b0();

extern "C" void sub_1400caf80() {
    crt_atexit(sub_1417b05b0);
}
