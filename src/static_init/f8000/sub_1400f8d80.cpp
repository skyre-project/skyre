// name: StaticInit_RegisterAtexit_f8d80  // src: GUESS (confidence: low) (XCU initialiser whose only action is tail-calling atexit on sub_1417b98e0)
#include "static_object.h"

extern "C" void StaticDeinit_ReleaseGlobalRefCounted_b98e0();

extern "C" void sub_1400f8d80() {
    crt_atexit(StaticDeinit_ReleaseGlobalRefCounted_b98e0);
}
