// name: StaticInit_fb000_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with a single static-cleanup function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bda30();

extern "C" void sub_1400fbda0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bda30);
}
