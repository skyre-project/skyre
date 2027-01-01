// name: StaticInit_AtExit_GASDateProto_DestroyStaticObjectsReverse_1420cde60  // src: GUESS (confidence: high) (only registers sub_1417b1600 for exit, which is DestroyStaticObjectsReverse; the global at 1420cde60; used by GASDateProto::DateToString sub_140dbbee0)
#include "static_object.h"

extern "C" void DestroyStaticObjectsReverse();

extern "C" void sub_1400e46f0() {
    crt_atexit(DestroyStaticObjectsReverse);
}
