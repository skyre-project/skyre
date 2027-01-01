// name: StaticInit_AtExit_Object_1420b6618  // src: GUESS (confidence: medium) (only registers sub_141797e60 for exit, which cleans up; the global at 1420b6618; used by InitGlobalSubsystems sub_14066ecb0)
#include "static_object.h"

extern "C" void sub_141797e60();

extern "C" void sub_1400a0710() {
    crt_atexit(sub_141797e60);
}
