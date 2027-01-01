// name: StaticInit_AtExit_Object_143211208  // src: GUESS (confidence: medium) (only registers sub_141791b80 for exit, which cleans up; the global at 143211208; used by sub_1405b1b20)
#include "static_object.h"

extern "C" void AtExit_FreeGlobalBlock();

extern "C" void sub_140092070() {
    crt_atexit(AtExit_FreeGlobalBlock);
}
