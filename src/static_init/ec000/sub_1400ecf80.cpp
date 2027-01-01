// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single static-destructor pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_b4f70();

extern "C" void sub_1400ecf80() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_b4f70);
}
