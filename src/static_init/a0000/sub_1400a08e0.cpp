// name: StaticInit_AtExit_Object_1420b6650  // src: GUESS (confidence: medium) (only registers sub_141798030 for exit, which cleans up; the global at 1420b6650; used by InitGlobalSubsystems sub_14066ecb0)
#include "static_object.h"

extern "C" void sub_141798030();

extern "C" void sub_1400a08e0() {
    crt_atexit(sub_141798030);
}
