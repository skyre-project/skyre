// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b9430 as the callback)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9430();

extern "C" void sub_1400f8a60() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9430);
}
