// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335a4d0  // src: GUESS (confidence: high) (only registers sub_1417bf830 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335a4d0; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bf830();

extern "C" void sub_1400fd350() {
    crt_atexit(sub_1417bf830);
}
