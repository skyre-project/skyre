// name: StaticInit_AtExit_Main_Object_143230748  // src: GUESS (confidence: medium) (only registers sub_141794900 for exit, which hands it to sub_14179492f; the global at 143230748; used by Main::Shutdown sub_140654610)
#include "static_object.h"

extern "C" void sub_141794900();

extern "C" void sub_14009b2c0() {
    crt_atexit(sub_141794900);
}
