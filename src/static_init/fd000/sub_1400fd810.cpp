// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with the address of sub_1417bff60)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_bff60();

extern "C" void sub_1400fd810() {
    crt_atexit(ReleaseGlobalSharedPtr_bff60);
}
