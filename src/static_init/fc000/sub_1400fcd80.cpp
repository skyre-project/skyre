// name: StaticInit_fc000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bf060 as the cleanup callback)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bf060();

extern "C" void sub_1400fcd80() {
    crt_atexit(ReleaseGlobalRefCountedObject_bf060);
}
