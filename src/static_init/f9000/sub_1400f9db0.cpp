// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bb000 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb000();

extern "C" void sub_1400f9db0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb000);
}
