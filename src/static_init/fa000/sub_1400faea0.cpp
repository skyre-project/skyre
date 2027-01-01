// name: StaticInit_fa000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bc720 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bc720();

extern "C" void sub_1400faea0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bc720);
}
