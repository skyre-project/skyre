// name: StaticInit_AtExit_Object_1433511e8  // src: GUESS (confidence: medium) (only registers sub_1417b7a10 for exit, which hands it to sub_1417b7a3f; the global at 1433511e8; used by ShutdownPathingSearchRayCast sub_1412410c0)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_b7a10();

extern "C" void sub_1400f5a80() {
    crt_atexit(ReleaseStaticRefCountedGlobal_b7a10);
}
