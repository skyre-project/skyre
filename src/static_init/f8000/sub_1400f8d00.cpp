// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417b97f0 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b97f0();

extern "C" void sub_1400f8d00() {
    crt_atexit(ReleaseGlobalRefCountedObject_b97f0);
}
