// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_14335a018  // src: GUESS (confidence: high) (only registers sub_1417be160 for exit, which is ReleaseStaticRefCountedGlobal; the global at 14335a018; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417be160();

extern "C" void sub_1400fc230() {
    crt_atexit(sub_1417be160);
}
