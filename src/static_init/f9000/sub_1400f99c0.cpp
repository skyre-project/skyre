// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that only tail-calls atexit with sub_1417baa60; no engine class context)
#include "static_object.h"

extern "C" void ReleaseGlobalRefObject_baa60();

extern "C" void sub_1400f99c0() {
    crt_atexit(ReleaseGlobalRefObject_baa60);
}
