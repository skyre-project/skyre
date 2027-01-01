// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359360  // src: GUESS (confidence: high) (only registers sub_1417ba150 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359360; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417ba150();

extern "C" void sub_1400f9390() {
    crt_atexit(sub_1417ba150);
}
