// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser; tail-calls atexit with a single global destructor pointer)
#include "static_object.h"

extern "C" void Shutdown_ReleaseGlobalRefCounted_bf7e0();

extern "C" void sub_1400fd2f0() {
    crt_atexit(Shutdown_ReleaseGlobalRefCounted_bf7e0);
}
