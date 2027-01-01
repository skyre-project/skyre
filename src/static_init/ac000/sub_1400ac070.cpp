// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_14179fb90 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_9fb90();

extern "C" void sub_1400ac070() {
    crt_atexit(ReleaseStaticRefCountedGlobal_9fb90);
}
