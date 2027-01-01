// name: StaticInit_AtExit_Main_Object_143436260  // src: GUESS (confidence: medium) (only registers sub_1417c2fb0 for exit, which hands it to sub_1417c2fdf; the global at 143436260; used by Main::Main sub_1406514e0)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_c2fb0();

extern "C" void sub_140102d00() {
    crt_atexit(ReleaseGlobalRefCountedObject_c2fb0);
}
