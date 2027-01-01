// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141794240, a global destructor)
#include "static_object.h"

extern "C" void BGSSaveLoadManager_AtExit();

extern "C" void sub_14009a8a0() {
    crt_atexit(BGSSaveLoadManager_AtExit);
}
