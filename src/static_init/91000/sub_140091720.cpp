// name: StaticInit_AtExitRegister  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141790f40 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticGlobalBuffer_90f40();

extern "C" void sub_140091720() {
    crt_atexit(ReleaseStaticGlobalBuffer_90f40);
}
