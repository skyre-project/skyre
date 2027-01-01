// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit with sub_141791610 as the destructor)
#include "static_object.h"

extern "C" void ShutdownFreeStaticBuffer();

extern "C" void sub_140091cc0() {
    crt_atexit(ShutdownFreeStaticBuffer);
}
