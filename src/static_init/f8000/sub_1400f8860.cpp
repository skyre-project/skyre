// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b9110 as argument)
#include "static_object.h"

extern "C" void ReleaseStaticSharedObject_b9110();

extern "C" void sub_1400f8860() {
    crt_atexit(ReleaseStaticSharedObject_b9110);
}
