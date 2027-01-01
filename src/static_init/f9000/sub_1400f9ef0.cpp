// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bb190 as the callback)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_bb190();

extern "C" void sub_1400f9ef0() {
    crt_atexit(AtExit_ReleaseSharedPtr_bb190);
}
