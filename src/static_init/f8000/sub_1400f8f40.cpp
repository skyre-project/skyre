// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_143359210  // src: GUESS (confidence: high) (only registers sub_1417b9b60 for exit, which is ReleaseStaticRefCountedObject; the global at 143359210; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417b9b60();

extern "C" void sub_1400f8f40() {
    crt_atexit(sub_1417b9b60);
}
