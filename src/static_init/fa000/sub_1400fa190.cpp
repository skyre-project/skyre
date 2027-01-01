// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bb550, so it registers a static destructor)
#include "static_object.h"

extern "C" void ReleaseStaticSharedObject_bb550();

extern "C" void sub_1400fa190() {
    crt_atexit(ReleaseStaticSharedObject_bb550);
}
