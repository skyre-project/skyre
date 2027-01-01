// name: RegisterStaticDestructor_fb950  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd530, a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd530();

extern "C" void sub_1400fb950() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd530);
}
