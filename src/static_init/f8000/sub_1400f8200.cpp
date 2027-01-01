// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143356620  // src: GUESS (confidence: high) (only registers sub_1417b8830 for exit, which is ReleaseGlobalRefCountedObject; the global at 143356620; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417b8830();

extern "C" void sub_1400f8200() {
    crt_atexit(sub_1417b8830);
}
