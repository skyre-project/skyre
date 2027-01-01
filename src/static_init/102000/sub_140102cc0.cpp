// name: StaticInit_AtExit_Object_143436220  // src: GUESS (confidence: medium) (only registers sub_1417c2eb0 for exit, which hands it to sub_1417c2edf; the global at 143436220; used by Main::Main sub_1406514e0)
#include "static_object.h"

extern "C" void sub_1417c2eb0();

extern "C" void sub_140102cc0() {
    crt_atexit(sub_1417c2eb0);
}
