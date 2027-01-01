// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser whose body tail-calls atexit with one static destructor pointer)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_bde90();

extern "C" void sub_1400fc090() {
    crt_atexit(ReleaseStaticRefCountedObject_bde90);
}
