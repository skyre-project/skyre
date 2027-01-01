// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359590  // src: GUESS (confidence: high) (only registers sub_1417bace0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359590; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bace0();

extern "C" void sub_1400f9b80() {
    crt_atexit(sub_1417bace0);
}
