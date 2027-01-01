// name: StaticInit_AtExit_Object_143203520  // src: GUESS (confidence: medium) (only registers sub_14178e3e0 for exit, which hands it to sub_14178e40f; the global at 143203520; used by Script::ToggleLODLandFunction sub_14036e9d0)
#include "static_object.h"

extern "C" void sub_14178e3e0();

extern "C" void sub_14008ab70() {
    crt_atexit(sub_14178e3e0);
}
