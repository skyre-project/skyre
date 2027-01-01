// name: StaticInit_AtExit_ActorCallbackMap_Object_1420c5d20  // src: GUESS (confidence: medium) (only registers sub_1417b0be0 for exit, which cleans up; the global at 1420c5d20; used by ActorCallbackMap::AddCallbackEntry sub_140be75d0)
#include "static_object.h"

extern "C" void sub_1417b0be0();

extern "C" void sub_1400de7f0() {
    crt_atexit(sub_1417b0be0);
}
