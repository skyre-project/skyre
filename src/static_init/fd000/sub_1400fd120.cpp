// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that only tail-calls atexit with sub_1417bf510, a static-object cleanup)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_bf510();

extern "C" void sub_1400fd120() {
    crt_atexit(ReleaseGlobalSharedPtr_bf510);
}
