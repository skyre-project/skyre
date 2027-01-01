// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_143359cc8  // src: GUESS (confidence: high) (only registers sub_1417bd030 for exit, which is ReleaseStaticRefCountedGlobal; the global at 143359cc8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_bd030();

extern "C" void sub_1400fb590() {
    crt_atexit(ReleaseStaticRefCountedGlobal_bd030);
}
