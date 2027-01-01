// name: StaticInit_RegisterAtExitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser; tail-calls atexit with sub_1417bc7c0 as the global destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bc7c0();

extern "C" void sub_1400faf30() {
    crt_atexit(ReleaseGlobalRefCountedObject_bc7c0);
}
