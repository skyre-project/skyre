// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with one destructor-like function)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bafb0();

extern "C" void sub_1400f9da0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bafb0);
}
