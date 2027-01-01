// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_be250();

extern "C" void sub_1400fc330() {
    crt_atexit(ReleaseGlobalRefCountedObject_be250);
}
