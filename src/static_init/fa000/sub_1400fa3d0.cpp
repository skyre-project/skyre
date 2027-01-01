// name: StaticInit_AtExit_ShutdownSharedGlobal_143359820  // src: GUESS (confidence: high) (only registers sub_1417bb910 for exit, which is ShutdownSharedGlobal; the global at 143359820; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bb910();

extern "C" void sub_1400fa3d0() {
    crt_atexit(sub_1417bb910);
}
