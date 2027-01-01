// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bddf0 as the destructor)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_bddf0();

extern "C" void sub_1400fc050() {
    crt_atexit(ReleaseStaticRefCountedObject_bddf0);
}
