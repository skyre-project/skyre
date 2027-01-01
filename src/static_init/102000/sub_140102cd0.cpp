// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit with sub_1417c2ef0 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_c2ef0();

extern "C" void sub_140102cd0() {
    crt_atexit(ReleaseGlobalRefCountedObject_c2ef0);
}
