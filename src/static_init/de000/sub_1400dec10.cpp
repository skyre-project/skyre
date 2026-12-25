// name: RegisterHkaAnimationPreviewColorContainerType  // src: GUESS (confidence: medium) (static-init thunk passing the type-name string and class descriptor to sub_140ab1660)
// sub_1400dec10: static-init thunk registering "hkaAnimationPreviewColorContainer" via sub_140ab1660
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, int, long long, int, long long, int, void*, int, long long, long long, int, int);  // 140ab1660
extern "C" char DAT_14326fe40[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a0aa00[];

extern "C" long long sub_1400dec10() {
    return hkClass_ctor(
        (void*)DAT_14326fe40,
        "hkaAnimationPreviewColorContainer",
        (void*)hkReferencedObjectClass,
        0x20,
        0,
        0,
        0,
        0,
        (void*)DAT_141a0aa00,
        1,
        0,
        0,
        0,
        1);
}
