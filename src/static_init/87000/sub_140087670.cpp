// name: StaticInit_AtExit_Object_1431ecc18  // src: GUESS (confidence: medium) (only registers sub_14178d1f0 for exit, which hands it to sub_14178d216; the global at 1431ecc18; used by BSTempEffectSimpleDecal::InitSharedQueuedFile sub_1404b0f70)
#include "static_object.h"

extern "C" void ReleaseRefCountedSingleton_8d1f0();

extern "C" void sub_140087670() {
    crt_atexit(ReleaseRefCountedSingleton_8d1f0);
}
