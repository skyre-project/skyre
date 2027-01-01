// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417b8730, likely a static destructor)
#include "static_object.h"

extern "C" void ShutdownGlobalRefCountedObject_b8730();

extern "C" void sub_1400f8160() {
    crt_atexit(ShutdownGlobalRefCountedObject_b8730);
}
