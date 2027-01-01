// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417c0240 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_c0240();

extern "C" void sub_1400fdaf0() {
    crt_atexit(ReleaseGlobalRefCountedObject_c0240);
}
