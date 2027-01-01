// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b9d40 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticSharedObject_b9d40();

extern "C" void sub_1400f9090() {
    crt_atexit(ReleaseStaticSharedObject_b9d40);
}
