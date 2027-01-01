// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit on sub_1417bf1a0)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_bf1a0();

extern "C" void sub_1400fce90() {
    crt_atexit(ReleaseStaticRefCountedObject_bf1a0);
}
