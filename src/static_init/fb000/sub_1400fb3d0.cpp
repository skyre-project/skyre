// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit with a single static-object callback; no class owner)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_bcdb0();

extern "C" void sub_1400fb3d0() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_bcdb0);
}
