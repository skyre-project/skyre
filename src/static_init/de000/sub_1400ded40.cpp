// name: Register_hkaAnnotationTrack  // src: GUESS (confidence: medium) (calls sub_140ab1660 with the literal "hkaAnnotationTrack" and a 0x18 size; static-init registration )
// sub_1400ded40: registers the hkaAnnotationTrack type descriptor via sub_140ab1660 and returns its result.
#include "global_names.h"  // global names
extern "C" __int64 hkClass_ctor(void* desc, const char* name, void*, unsigned size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_14326ffe0[];
extern "C" char DAT_141a0af20[];

extern "C" __int64 sub_1400ded40() {
    return hkClass_ctor(hkaAnnotationTrackClass, "hkaAnnotationTrack", 0, 0x18,
                         (void*)0, 0, (void*)0, 0, (void*)DAT_141a0af20, 2,
                         (void*)0, (void*)0, 0, 0);
}
