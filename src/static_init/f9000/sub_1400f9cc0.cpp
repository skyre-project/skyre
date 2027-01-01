// name: RegisterStaticExitHandler  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_bae70();

extern "C" void sub_1400f9cc0() {
    crt_atexit(AtExit_ReleaseSharedPtr_bae70);
}
