// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf880 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_bf880();

extern "C" void sub_1400fd360() {
    crt_atexit(ReleaseStaticRefCountedGlobal_bf880);
}
