// name: StaticInit_RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser; tail-calls atexit with sub_1417baf10 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_baf10();

extern "C" void sub_1400f9d30() {
    crt_atexit(ReleaseGlobalRefCountedObject_baf10);
}
