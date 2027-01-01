// name: StaticInitializer_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417c3070 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_c3070();

extern "C" void sub_140102d30() {
    crt_atexit(ReleaseGlobalRefCountedObject_c3070);
}
