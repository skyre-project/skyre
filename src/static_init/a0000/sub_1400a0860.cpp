// name: StaticInit_AtExit_Object_1420b65e8  // src: GUESS (confidence: medium) (only registers sub_141797fb0 for exit, which cleans up; the global at 1420b65e8; used by InitGlobalSubsystems sub_14066ecb0)
#include "static_object.h"

extern "C" void sub_141797fb0();

extern "C" void sub_1400a0860() {
    crt_atexit(sub_141797fb0);
}
