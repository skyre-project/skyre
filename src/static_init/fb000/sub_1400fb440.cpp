// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_143359c68  // src: GUESS (confidence: high) (only registers sub_1417bce50 for exit, which is ReleaseStaticRefCountedObject; the global at 143359c68; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bce50();

extern "C" void sub_1400fb440() {
    crt_atexit(sub_1417bce50);
}
