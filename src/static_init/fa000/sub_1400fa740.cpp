// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_143359908  // src: GUESS (confidence: high) (only registers sub_1417bbd70 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 143359908; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bbd70();

extern "C" void sub_1400fa740() {
    crt_atexit(sub_1417bbd70);
}
