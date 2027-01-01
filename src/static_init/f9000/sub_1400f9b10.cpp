// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bac40 as argument)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_bac40();

extern "C" void sub_1400f9b10() {
    crt_atexit(ReleaseGlobalSharedPtr_bac40);
}
