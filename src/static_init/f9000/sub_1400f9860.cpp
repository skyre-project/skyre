// name: StaticInit_AtExit_ShutdownGlobalRefCountedSingleton_1433594c0  // src: GUESS (confidence: high) (only registers sub_1417ba830 for exit, which is ShutdownGlobalRefCountedSingleton; the global at 1433594c0; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417ba830();

extern "C" void sub_1400f9860() {
    crt_atexit(sub_1417ba830);
}
