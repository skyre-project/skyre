// name: RegisterHkbAuxiliaryNodeInfoType  // src: GUESS (confidence: medium) (static initializer passes a type-name string and size to sub_140ab1660, tail-returned, as a one-time)
// Registers a hkbAuxiliaryNodeInfo type record via sub_140ab1660 (14-arg call, tail-returned).
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void* a1, const char* a2, void* a3, int a4,
                               void* a5, int a6, void* a7, int a8, void* a9, int a10,
                               void* a11, void* a12, int a13, int a14);
extern "C" char DAT_143339890[];
extern "C" char DAT_14325acd0[];
extern "C" char str_141a95ed8[];
extern "C" char off_141A94A38[];
extern "C" char off_1420D2E50[];

extern "C" void* sub_1400ede80() {
    return hkClass_ctor(DAT_143339890, str_hkbAuxiliaryNodeInfo, hkReferencedObjectClass, 0x30,
                         0, 0, off_141A94A38, 1, off_1420D2E50, 4,
                         0, 0, 0, 1);
}
