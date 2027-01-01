// name: StaticInit_91000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141790fa0 as its only argument)
#include "static_object.h"

extern "C" void ReleaseGlobalMMBlock();

extern "C" void sub_140091730() {
    crt_atexit(ReleaseGlobalMMBlock);
}
