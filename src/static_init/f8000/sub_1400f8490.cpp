// name: StaticInit_RegisterAtExitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, no class ownership)
#include "static_object.h"

extern "C" void ReleaseSharedSingletonAtExit();

extern "C" void sub_1400f8490() {
    crt_atexit(ReleaseSharedSingletonAtExit);
}
