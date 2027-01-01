// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (tail-calls atexit with the address of sub_1417b95c0, registering a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_b95c0();

extern "C" void sub_1400f8b50() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_b95c0);
}
