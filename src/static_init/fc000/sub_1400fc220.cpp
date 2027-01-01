// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417be110 as the destructor)
#include "static_object.h"

extern "C" void ReleaseStaticSmartPointer();

extern "C" void sub_1400fc220() {
    crt_atexit(ReleaseStaticSmartPointer);
}
