// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_1433d3720  // src: GUESS (confidence: high) (only registers sub_1417c0330 for exit, which is ReleaseStaticRefCountedGlobal; the global at 1433d3720; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417c0330();

extern "C" void sub_1400fdb70() {
    crt_atexit(sub_1417c0330);
}
