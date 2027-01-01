// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that only tail-calls atexit with sub_1417b97a0 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_b97a0();

extern "C" void sub_1400f8ca0() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_b97a0);
}
