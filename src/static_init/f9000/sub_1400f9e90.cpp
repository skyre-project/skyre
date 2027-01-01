// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bb140 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticSharedPtr_bb140();

extern "C" void sub_1400f9e90() {
    crt_atexit(ReleaseStaticSharedPtr_bb140);
}
