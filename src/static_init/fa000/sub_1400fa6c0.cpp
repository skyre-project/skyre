// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_1433598d8  // src: GUESS (confidence: high) (only registers sub_1417bbd20 for exit, which is ReleaseStaticRefCountedObject; the global at 1433598d8; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bbd20();

extern "C" void sub_1400fa6c0() {
    crt_atexit(sub_1417bbd20);
}
