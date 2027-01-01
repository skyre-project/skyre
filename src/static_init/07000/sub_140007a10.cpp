// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_14173bd40, likely a static object's destructor)
#include "static_object.h"

extern "C" void FreeGlobalBuffer();

extern "C" void sub_140007a10() {
    crt_atexit(FreeGlobalBuffer);
}
