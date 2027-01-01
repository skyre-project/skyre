// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417c22c0 as the destructor)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_c22c0();

extern "C" void sub_140101a10() {
    crt_atexit(ReleaseStaticRefCountedObject_c22c0);
}
