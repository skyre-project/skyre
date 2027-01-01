// name: StaticInit_fc000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417beb10 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_beb10();

extern "C" void sub_1400fc9d0() {
    crt_atexit(ReleaseGlobalRefCountedObject_beb10);
}
