// name: RegisterStaticDestructor_fc610  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417be660, registering a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_be660();

extern "C" void sub_1400fc610() {
    crt_atexit(ReleaseGlobalRefCountedObject_be660);
}
