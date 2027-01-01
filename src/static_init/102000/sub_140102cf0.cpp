// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_c2f70();

extern "C" void sub_140102cf0() {
    crt_atexit(ReleaseGlobalRefCountedObject_c2f70);
}
