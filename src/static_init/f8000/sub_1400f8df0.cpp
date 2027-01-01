// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b9980 as the callback)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_b9980();

extern "C" void sub_1400f8df0() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_b9980);
}
