// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417b8c50 as the handler)
#include "static_object.h"

extern "C" void sub_1417b8c50();

extern "C" void sub_1400f84a0() {
    crt_atexit(sub_1417b8c50);
}
