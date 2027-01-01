// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359030  // src: GUESS (confidence: high) (only registers sub_1417b9200 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359030; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9200();

extern "C" void sub_1400f88b0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9200);
}
