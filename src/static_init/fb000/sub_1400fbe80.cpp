// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a function pointer, registering a global destructor)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_bdb70();

extern "C" void sub_1400fbe80() {
    crt_atexit(ReleaseStaticRefCountedGlobal_bdb70);
}
