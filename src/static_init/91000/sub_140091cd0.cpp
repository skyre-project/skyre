// name: StaticInit_AtExit_ShutdownGlobalObject_143210f50  // src: GUESS (confidence: high) (only registers sub_141791670 for exit, which is ShutdownGlobalObject; the global at 143210f50; used by InitializeGlobalState sub_1405983c0)
#include "static_object.h"

extern "C" void ShutdownGlobalObject_91670();

extern "C" void sub_140091cd0() {
    crt_atexit(ShutdownGlobalObject_91670);
}
