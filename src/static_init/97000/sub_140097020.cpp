// name: StaticInit_AtExit_ReleaseStaticBuffer_1432207c8  // src: GUESS (confidence: high) (only registers sub_141792cd0 for exit, which is ReleaseStaticBuffer; the global at 1432207c8; used by TranslateUIString sub_1406061f0)
#include "static_object.h"

extern "C" void ReleaseStaticBuffer_92cd0();

extern "C" void sub_140097020() {
    crt_atexit(ReleaseStaticBuffer_92cd0);
}
