// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335a3d8  // src: GUESS (confidence: high) (only registers sub_1417bf420 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335a3d8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bf420();

extern "C" void sub_1400fd050() {
    crt_atexit(ReleaseGlobalRefCountedObject_bf420);
}
