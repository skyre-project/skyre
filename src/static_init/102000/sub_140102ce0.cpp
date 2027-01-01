// name: StaticInit_AtExit_Main_Object_143436238  // src: GUESS (confidence: medium) (only registers sub_1417c2f30 for exit, which hands it to sub_1417c2f5f; the global at 143436238; used by Main::Main sub_1406514e0)
#include "static_object.h"

extern "C" void sub_1417c2f30();

extern "C" void sub_140102ce0() {
    crt_atexit(sub_1417c2f30);
}
