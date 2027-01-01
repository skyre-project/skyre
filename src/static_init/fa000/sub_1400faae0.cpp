// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359a08  // src: GUESS (confidence: high) (only registers sub_1417bc270 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359a08; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bc270();

extern "C" void sub_1400faae0() {
    crt_atexit(sub_1417bc270);
}
