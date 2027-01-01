// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit with the address of sub_1417b85f0)
#include "static_object.h"

extern "C" void StaticDeinit_ReleaseSharedGlobal();

extern "C" void sub_1400f8070() {
    crt_atexit(StaticDeinit_ReleaseSharedGlobal);
}
