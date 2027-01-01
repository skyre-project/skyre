// name: StaticInit_AtExit_StaticInit_ReleaseGlobalRefCountedObject_1433595e0  // src: GUESS (confidence: high) (only registers sub_1417badd0 for exit, which is StaticInit_ReleaseGlobalRefCountedObject; the global at 1433595e0; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417badd0();

extern "C" void sub_1400f9c50() {
    crt_atexit(sub_1417badd0);
}
