// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417ba100 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_ba100();

extern "C" void sub_1400f9330() {
    crt_atexit(ReleaseStaticRefCountedGlobal_ba100);
}
