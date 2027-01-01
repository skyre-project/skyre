// name: StaticInitializer_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bb960 as the callback)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb960();

extern "C" void sub_1400fa3e0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb960);
}
