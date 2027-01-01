// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with one handler, sub_1417bcf40)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bcf40();

extern "C" void sub_1400fb4c0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bcf40);
}
