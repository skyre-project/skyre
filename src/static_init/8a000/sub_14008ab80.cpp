// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_14178e420 as the argument)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_8e420();

extern "C" void sub_14008ab80() {
    crt_atexit(ReleaseStaticRefCountedGlobal_8e420);
}
