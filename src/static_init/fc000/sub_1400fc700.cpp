// name: StaticInit_fc700_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417be7a0 as the exit handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_be7a0();

extern "C" void sub_1400fc700() {
    crt_atexit(ReleaseGlobalRefCountedObject_be7a0);
}
