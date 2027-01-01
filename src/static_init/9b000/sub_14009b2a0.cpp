// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_141794880 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCounted_94880();

extern "C" void sub_14009b2a0() {
    crt_atexit(ReleaseGlobalRefCounted_94880);
}
