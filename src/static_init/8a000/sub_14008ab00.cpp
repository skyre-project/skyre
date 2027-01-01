// name: StaticInit_AtExit_Object_143203538  // src: GUESS (confidence: medium) (only registers sub_14178e300 for exit, which hands it to sub_14178e32f; the global at 143203538; used by Script::ToggleLODLandFunction sub_14036e9d0)
#include "static_object.h"

extern "C" void sub_14178e300();

extern "C" void sub_14008ab00() {
    crt_atexit(sub_14178e300);
}
