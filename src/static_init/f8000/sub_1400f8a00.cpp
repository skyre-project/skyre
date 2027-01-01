// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417b93e0 as the handler)
#include "static_object.h"

extern "C" void sub_1417b93e0();

extern "C" void sub_1400f8a00() {
    crt_atexit(sub_1417b93e0);
}
