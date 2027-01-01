// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with a single destructor-like thunk, no other logic)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_bb5a0();

extern "C" void sub_1400fa1a0() {
    crt_atexit(ReleaseGlobalSharedPtr_bb5a0);
}
