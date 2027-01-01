// name: RegisterAtexitStaticDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b1e90, so it registers a static destruc)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_b1e90();

extern "C" void sub_1400e5140() {
    crt_atexit(ReleaseStaticRefCountedObject_b1e90);
}
