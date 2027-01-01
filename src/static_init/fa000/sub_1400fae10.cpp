// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit on sub_1417bc680, a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_bc680();

extern "C" void sub_1400fae10() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_bc680);
}
