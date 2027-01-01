// name: StaticInit_fa000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit on sub_1417bc0e0 with no other logic)
#include "static_object.h"

extern "C" void StaticShutdown_ReleaseGlobalRefObj();

extern "C" void sub_1400fa9a0() {
    crt_atexit(StaticShutdown_ReleaseGlobalRefObj);
}
