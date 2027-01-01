// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with one static function pointer)
#include "static_object.h"

extern "C" void ReleaseSharedGlobal();

extern "C" void sub_1400fb210() {
    crt_atexit(ReleaseSharedGlobal);
}
