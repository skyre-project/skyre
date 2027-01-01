// name: RegisterStaticDestructor_fb000  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit with sub_1417bdd00, a global-object destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bdd00();

extern "C" void sub_1400fbf80() {
    crt_atexit(ReleaseGlobalRefCountedObject_bdd00);
}
