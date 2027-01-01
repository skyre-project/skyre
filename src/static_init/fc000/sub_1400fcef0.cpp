// name: RegisterAtexitCleanup  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf1f0 as the handler)
#include "static_object.h"

extern "C" void sub_1417bf1f0();

extern "C" void sub_1400fcef0() {
    crt_atexit(sub_1417bf1f0);
}
