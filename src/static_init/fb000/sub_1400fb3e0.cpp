// name: StaticInit_RegisterAtexit_fb3e0  // src: GUESS (confidence: low) (CRT$XCU initialiser that only tail-calls atexit on sub_1417bce00; no engine name is recoverable)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bce00();

extern "C" void sub_1400fb3e0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bce00);
}
