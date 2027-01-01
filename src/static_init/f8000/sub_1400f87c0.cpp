// name: RegisterAtexitStaticDtor  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit with sub_1417b9020, a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9020();

extern "C" void sub_1400f87c0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9020);
}
