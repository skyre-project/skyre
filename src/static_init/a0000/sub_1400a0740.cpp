// name: StaticInit_AtExit_Object_1420b66e0  // src: GUESS (confidence: medium) (only registers sub_141797e90 for exit, which cleans up; the global at 1420b66e0; used by InitGlobalSubsystems sub_14066ecb0)
#include "static_object.h"

extern "C" void sub_141797e90();

extern "C" void sub_1400a0740() {
    crt_atexit(sub_141797e90);
}
