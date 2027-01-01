// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_143356398  // src: GUESS (confidence: high) (only registers sub_1417b83f0 for exit, which is ReleaseStaticRefCountedObject; the global at 143356398; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_b83f0();

extern "C" void sub_1400f7bd0() {
    crt_atexit(ReleaseStaticRefCountedObject_b83f0);
}
