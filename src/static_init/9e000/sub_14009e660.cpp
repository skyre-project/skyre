// name: StaticInit_AtExit_Object_1420b6360  // src: GUESS (confidence: medium) (only registers sub_141796e80 for exit, which cleans up; the global at 1420b6360; used by Main::ResetGameState sub_14065b6c0)
#include "static_object.h"

extern "C" void sub_141796e80();

extern "C" void sub_14009e660() {
    crt_atexit(sub_141796e80);
}
