// name: RegisterGlobalDestructor_f9000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417ba600 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_ba600();

extern "C" void sub_1400f96b0() {
    crt_atexit(ReleaseGlobalRefCountedObject_ba600);
}
