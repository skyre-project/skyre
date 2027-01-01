// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: high) (CRT$XCU initialiser tail-calls atexit with a single handler pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefcountedSingleton();

extern "C" void sub_1400f8ae0() {
    crt_atexit(ReleaseGlobalRefcountedSingleton);
}
