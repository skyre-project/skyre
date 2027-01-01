// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417bd300, likely a global's destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd300();

extern "C" void sub_1400fb760() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd300);
}
