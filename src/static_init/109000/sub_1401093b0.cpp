// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417c6a20 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObj_c6a20();

extern "C" void sub_1401093b0() {
    crt_atexit(ReleaseGlobalRefCountedObj_c6a20);
}
