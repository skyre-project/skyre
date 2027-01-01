// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit with sub_1417be890; the registered destructor is unidentified)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_be890();

extern "C" void sub_1400fc7d0() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_be890);
}
