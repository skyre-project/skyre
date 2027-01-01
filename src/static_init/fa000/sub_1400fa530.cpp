// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: high) (CRT$XCU initialiser that tail-calls atexit with sub_1417bbaf0 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticRefObject();

extern "C" void sub_1400fa530() {
    crt_atexit(ReleaseStaticRefObject);
}
