// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bbff0 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bbff0();

extern "C" void sub_1400fa920() {
    crt_atexit(ReleaseGlobalRefCountedObject_bbff0);
}
