// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with the address of sub_1417b3dc0, likely a static destru)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_b3dc0();

extern "C" void sub_1400eb1f0() {
    crt_atexit(ReleaseStaticRefCountedGlobal_b3dc0);
}
