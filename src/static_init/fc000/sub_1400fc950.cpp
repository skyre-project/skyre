// name: RegisterAtexitDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417beac0 as the teardown)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_beac0();

extern "C" void sub_1400fc950() {
    crt_atexit(ReleaseStaticRefCountedObject_beac0);
}
