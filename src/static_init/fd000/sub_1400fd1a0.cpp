// name: StaticInit_AtExit_ReleaseStaticRefCountedSingleton_14335a438  // src: GUESS (confidence: high) (only registers sub_1417bf600 for exit, which is ReleaseStaticRefCountedSingleton; the global at 14335a438; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bf600();

extern "C" void sub_1400fd1a0() {
    crt_atexit(sub_1417bf600);
}
