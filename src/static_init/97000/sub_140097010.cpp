// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141792c70 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticCachedPointer();

extern "C" void sub_140097010() {
    crt_atexit(ReleaseStaticCachedPointer);
}
