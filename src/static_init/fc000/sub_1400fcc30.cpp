// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bee80, a teardown routine)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bee80();

extern "C" void sub_1400fcc30() {
    crt_atexit(ReleaseGlobalRefCountedObject_bee80);
}
