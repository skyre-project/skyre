// name: StaticInit_AtExit_Object_1420b67b8  // src: GUESS (confidence: medium) (only registers sub_141797f60 for exit, which cleans up; the global at 1420b67b8; used by InitGlobalSubsystems sub_14066ecb0)
#include "static_object.h"

extern "C" void sub_141797f60();

extern "C" void sub_1400a0810() {
    crt_atexit(sub_141797f60);
}
