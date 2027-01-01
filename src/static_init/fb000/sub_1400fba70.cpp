// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359e08  // src: GUESS (confidence: high) (only registers sub_1417bd670 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359e08; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd670();

extern "C" void sub_1400fba70() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd670);
}
