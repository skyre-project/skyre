// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359290  // src: GUESS (confidence: high) (only registers sub_1417b9de0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359290; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417b9de0();

extern "C" void sub_1400f9100() {
    crt_atexit(sub_1417b9de0);
}
