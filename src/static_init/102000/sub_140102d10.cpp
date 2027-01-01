// name: StaticInit_AtExit_Main_Object_143436258  // src: GUESS (confidence: medium) (only registers sub_1417c2ff0 for exit, which hands it to sub_1417c301f; the global at 143436258; used by Main::Main sub_1406514e0)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_c2ff0();

extern "C" void sub_140102d10() {
    crt_atexit(ReleaseGlobalRefCountedObject_c2ff0);
}
