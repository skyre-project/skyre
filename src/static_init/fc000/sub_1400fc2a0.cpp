// name: RegisterAtexitCleanup  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser; tail-calls atexit with a single cleanup routine)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_be1b0();

extern "C" void sub_1400fc2a0() {
    crt_atexit(ReleaseGlobalRefCountedObject_be1b0);
}
