// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417b8880 as the teardown)
#include "static_object.h"

extern "C" void sub_1417b8880();

extern "C" void sub_1400f8220() {
    crt_atexit(sub_1417b8880);
}
