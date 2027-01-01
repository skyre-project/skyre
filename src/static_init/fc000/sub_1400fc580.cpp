// name: StaticInit_fc000_RegisterAtExit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with a single global destructor thunk)
#include "static_object.h"

extern "C" void ReleaseRefCountedGlobal_be570();

extern "C" void sub_1400fc580() {
    crt_atexit(ReleaseRefCountedGlobal_be570);
}
