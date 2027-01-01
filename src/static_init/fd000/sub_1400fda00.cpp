// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417c0150 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_c0150();

extern "C" void sub_1400fda00() {
    crt_atexit(ReleaseStaticRefCountedGlobal_c0150);
}
