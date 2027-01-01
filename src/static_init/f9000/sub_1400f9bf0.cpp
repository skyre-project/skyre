// name: StaticInit_f9000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bad80; registers a static destructor, n)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bad80();

extern "C" void sub_1400f9bf0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bad80);
}
