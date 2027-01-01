// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bd080 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd080();

extern "C" void sub_1400fb5a0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd080);
}
