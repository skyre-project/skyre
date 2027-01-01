// name: StaticInit_AtExit_Actor_Object_1431e7950  // src: GUESS (confidence: medium) (only registers sub_14178af80 for exit, which hands it to sub_14178afaf; the global at 1431e7950; used by Actor::WeaponSwingCallBack sub_1406ca380)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_8af80();

extern "C" void sub_140081b40() {
    crt_atexit(ReleaseStaticRefCountedObject_8af80);
}
