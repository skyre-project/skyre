// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single handler, no other work)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bfdd0();

extern "C" void sub_1400fd700() {
    crt_atexit(ReleaseGlobalRefCountedObject_bfdd0);
}
