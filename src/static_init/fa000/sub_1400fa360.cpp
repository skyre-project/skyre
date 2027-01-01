// name: StaticInit_RegisterExitHandler  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417bb870; no class owner)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb870();

extern "C" void sub_1400fa360() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb870);
}
