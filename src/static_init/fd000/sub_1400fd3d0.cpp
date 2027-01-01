// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: high) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bf920 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_bf920();

extern "C" void sub_1400fd3d0() {
    crt_atexit(ReleaseStaticRefCountedGlobal_bf920);
}
