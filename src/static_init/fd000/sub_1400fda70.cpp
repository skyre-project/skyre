// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (sole action tail-calls atexit with sub_1417c01f0 as the global-teardown callback)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_c01f0();

extern "C" void sub_1400fda70() {
    crt_atexit(ReleaseGlobalRefCountedObject_c01f0);
}
