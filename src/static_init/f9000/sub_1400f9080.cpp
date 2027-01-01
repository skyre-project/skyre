// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_143359280  // src: GUESS (confidence: high) (only registers sub_1417b9cf0 for exit, which is ReleaseStaticRefCountedObject; the global at 143359280; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_b9cf0();

extern "C" void sub_1400f9080() {
    crt_atexit(ReleaseStaticRefCountedObject_b9cf0);
}
