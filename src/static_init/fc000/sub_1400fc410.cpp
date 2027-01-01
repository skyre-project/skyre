// name: RegisterStaticDestructor_fc410  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one destructor-like function)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_be390();

extern "C" void sub_1400fc410() {
    crt_atexit(ReleaseStaticRefCountedObject_be390);
}
