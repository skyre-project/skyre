// name: StaticInit_RegisterAtexit_9b2b0  // src: GUESS (confidence: low) (CRT$XCU initializer that tail-calls atexit with one function pointer, nothing else)
#include "static_object.h"

extern "C" void StaticDeinit_ReleaseGlobalRefObject();

extern "C" void sub_14009b2b0() {
    crt_atexit(StaticDeinit_ReleaseGlobalRefObject);
}
