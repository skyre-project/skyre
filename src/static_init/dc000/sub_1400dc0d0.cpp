// name: StaticInit_RegisterhkpSerializedDisplayRbTransformsDisplayTransformPairType  // src: GUESS (confidence: medium) (single call to sub_140ab1660 with 0x50 size and a type-descriptor global; the registration target is)
// sub_1400dc0d0: registers a hkpSerializedDisplayRbTransformsDisplayTransformPair type descriptor via sub_140ab1660.
#include "global_names.h"  // global names
extern "C" char DAT_143265c70[];
extern "C" char DAT_1419faa30[];
extern "C" char off_1419f8fe0[];
extern "C" long long hkClass_ctor(void* a, const char* b, void*, int d, void* e, int f, void* g, int h, void* i, int j, void* k, void* l, int m, int n);  // 140ab1660

extern "C" long long sub_1400dc0d0() {
    return hkClass_ctor(hkpSerializedDisplayRbTransformsDisplayTransformPairClass, DAT_1419faa30, 0, 0x50, (void*)0, 0, (void*)0, 0, (void*)off_1419f8fe0, 2, (void*)0, (void*)0, 0, 0);
}
