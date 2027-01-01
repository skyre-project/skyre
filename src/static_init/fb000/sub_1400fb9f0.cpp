// name: StaticInit_RegisterAtexit_fb9f0  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd620 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd620();

extern "C" void sub_1400fb9f0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd620);
}
