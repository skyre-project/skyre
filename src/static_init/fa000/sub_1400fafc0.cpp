// name: StaticInit_fa000_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bc860 as its handler)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_bc860();

extern "C" void sub_1400fafc0() {
    crt_atexit(ReleaseStaticRefCountedGlobal_bc860);
}
