// name: StaticInit_fc000_RegisterAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser; tail-calls atexit with sub_1417bec00 as the destructor)
#include "static_object.h"

extern "C" void StaticInit_ReleaseGlobalRefCounted_bec00();

extern "C" void sub_1400fca50() {
    crt_atexit(StaticInit_ReleaseGlobalRefCounted_bec00);
}
