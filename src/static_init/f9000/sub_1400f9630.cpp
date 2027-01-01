// name: StaticInit_AtExit_ShutdownStaticRefCountedGlobal_143359420  // src: GUESS (confidence: high) (only registers sub_1417ba510 for exit, which is ShutdownStaticRefCountedGlobal; the global at 143359420; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417ba510();

extern "C" void sub_1400f9630() {
    crt_atexit(sub_1417ba510);
}
