// name: StaticInit_AtExit_bhkMemorySystem_Object_1420d2500  // src: GUESS (confidence: medium) (only registers sub_1417b50a0 for exit, which hands it to sub_140aaa700; the global at 1420d2500; used by bhkMemorySystem::Initialize sub_1410a1600)
#include "static_object.h"

extern "C" void sub_1417b50a0();

extern "C" void sub_1400ed340() {
    crt_atexit(sub_1417b50a0);
}
