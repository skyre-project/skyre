// name: StaticInit_AtExit_Object_1420b6608  // src: GUESS (confidence: medium) (only registers sub_141797ee0 for exit, which cleans up; the global at 1420b6608; used by InitGlobalSubsystems sub_14066ecb0)
#include "static_object.h"

extern "C" void sub_141797ee0();

extern "C" void sub_1400a0790() {
    crt_atexit(sub_141797ee0);
}
