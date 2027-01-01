// name: StaticInit_RegisterAtexit_fa450  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit on sub_1417bba00; no engine class identifiable)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_bba00();

extern "C" void sub_1400fa450() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_bba00);
}
