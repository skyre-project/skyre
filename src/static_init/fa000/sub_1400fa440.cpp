// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bb9b0 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb9b0();

extern "C" void sub_1400fa440() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb9b0);
}
