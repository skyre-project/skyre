// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bff10 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedControlBlock_bff10();

extern "C" void sub_1400fd800() {
    crt_atexit(ReleaseGlobalSharedControlBlock_bff10);
}
