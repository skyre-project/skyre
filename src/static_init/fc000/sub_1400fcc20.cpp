// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bee30 as the handler)
#include "static_object.h"

extern "C" void StaticDeinit_ReleaseGlobalRefCounted_bee30();

extern "C" void sub_1400fcc20() {
    crt_atexit(StaticDeinit_ReleaseGlobalRefCounted_bee30);
}
