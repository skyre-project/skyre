// name: StaticInit_fb000_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd760 as the exit handler)
#include "static_object.h"

extern "C" void StaticDeinit_ReleaseGlobalRefCounted_bd760();

extern "C" void sub_1400fbb10() {
    crt_atexit(StaticDeinit_ReleaseGlobalRefCounted_bd760);
}
