// name: StaticInitRegisterAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that only tail-calls atexit with one function pointer, so it registers a st)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_c3030();

extern "C" void sub_140102d20() {
    crt_atexit(ReleaseGlobalRefCountedObject_c3030);
}
