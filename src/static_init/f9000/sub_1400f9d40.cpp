// name: StaticInit_f9000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417baf60 as the cleanup)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObj_baf60();

extern "C" void sub_1400f9d40() {
    crt_atexit(ReleaseGlobalRefCountedObj_baf60);
}
