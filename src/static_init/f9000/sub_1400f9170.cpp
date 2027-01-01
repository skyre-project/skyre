// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b9e80 as the global destructor)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_b9e80();

extern "C" void sub_1400f9170() {
    crt_atexit(ReleaseStaticRefCountedGlobal_b9e80);
}
