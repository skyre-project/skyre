// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bc400, likely a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bc400();

extern "C" void sub_1400fabf0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bc400);
}
