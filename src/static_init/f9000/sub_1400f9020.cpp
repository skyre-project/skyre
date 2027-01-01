// name: StaticInit_AtExit_ReleaseGlobalSingleton_143359250  // src: GUESS (confidence: high) (only registers sub_1417b9ca0 for exit, which is ReleaseGlobalSingleton; the global at 143359250; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalSingleton();

extern "C" void sub_1400f9020() {
    crt_atexit(ReleaseGlobalSingleton);
}
