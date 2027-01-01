// name: StaticInit_AtExit_Actor_Object_143211b58  // src: GUESS (confidence: medium) (only registers sub_141792a10 for exit, which hands it to sub_141792a3f; the global at 143211b58; used by Actor::ReleaseCachedSubobjects sub_140600cb0)
#include "static_object.h"

extern "C" void sub_141792a10();

extern "C" void sub_140093dc0() {
    crt_atexit(sub_141792a10);
}
