// name: StaticInit_RegisterAtexitDtor_fc000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bede0, likely a global destructor)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_bede0();

extern "C" void sub_1400fcbc0() {
    crt_atexit(ReleaseStaticRefCountedGlobal_bede0);
}
