// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd260; handler's purpose unknown)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd260();

extern "C" void sub_1400fb6f0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd260);
}
