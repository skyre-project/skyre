// name: Register_hkaKeyFrameHierarchyUtilityControlData  // src: GUESS (confidence: medium) (static-init thunk passing a class-name string and 0x30 size to sub_140ab1660 registration)
// sub_1400df9f0: static-init thunk; registers a hkaKeyFrameHierarchyUtilityControlData record via sub_140ab1660.
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned, void*, unsigned, void*, unsigned, void*, unsigned, void*, void*, unsigned, unsigned);  // 140ab1660
extern "C" char DAT_143270660[];
extern "C" char desc_141a0d360[];
extern "C" char off_141a0c6b0[];
extern "C" char unk_141a0c890[];

extern "C" long long sub_1400df9f0() {
    return hkClass_ctor(
        hkaKeyFrameHierarchyUtilityControlDataClass,
        desc_141a0d360,
        (void*)0,
        0x30u,
        (void*)0,
        0u,
        (void*)0,
        0u,
        off_141a0c6b0,
        0xcu,
        unk_141a0c890,
        (void*)0,
        0u,
        0u);
}
