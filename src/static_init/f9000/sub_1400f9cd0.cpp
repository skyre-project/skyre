// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417baec0, likely a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_baec0();

extern "C" void sub_1400f9cd0() {
    crt_atexit(ReleaseGlobalRefCountedObject_baec0);
}
