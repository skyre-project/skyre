// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initializer that tail-calls atexit with sub_1417b9a70 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9a70();

extern "C" void sub_1400f8ec0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9a70);
}
