// name: RegisterStaticDestructor_fb000  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417bdc10 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bdc10();

extern "C" void sub_1400fbef0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bdc10);
}
