// name: StaticInit_16000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141745e80, registering a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObj_45e80();

extern "C" void sub_140016a60() {
    crt_atexit(ReleaseGlobalRefCountedObj_45e80);
}
