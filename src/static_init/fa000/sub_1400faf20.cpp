// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359b08  // src: GUESS (confidence: high) (only registers sub_1417bc770 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359b08; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bc770();

extern "C" void sub_1400faf20() {
    crt_atexit(sub_1417bc770);
}
