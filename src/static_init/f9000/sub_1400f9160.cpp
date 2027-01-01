// name: StaticInit_RegisterAtExitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b9e30 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9e30();

extern "C" void sub_1400f9160() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9e30);
}
