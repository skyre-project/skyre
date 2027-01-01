// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417bb730 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCounted_bb730();

extern "C" void sub_1400fa280() {
    crt_atexit(ReleaseGlobalRefCounted_bb730);
}
