// name: StaticInit_RegisterAtexit_fd000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one destructor-like function pointer)
#include "static_object.h"

extern "C" void ShutdownGlobalRefCountedObject_bf790();

extern "C" void sub_1400fd2e0() {
    crt_atexit(ShutdownGlobalRefCountedObject_bf790);
}
