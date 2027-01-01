// name: RegisterStaticDestructor_9a860  // src: GUESS (confidence: low) (Tail-calls atexit with sub_1417940c0 as the only argument; a .CRT$XCU initialiser that registers a s)
#include "static_object.h"

extern "C" void ReleaseStaticBuffer_940c0();

extern "C" void sub_14009a860() {
    crt_atexit(ReleaseStaticBuffer_940c0);
}
