// name: RegisterHkpBridgeAtoms  // src: GUESS (confidence: medium) (static initializer passing "hkpBridgeAtoms" string and 0x18 size to sub_140ab1660, returning its res)
// sub_1400dfe80: registers the "hkpBridgeAtoms" entry via sub_140ab1660 (14-arg call, returns its result).
#include "global_names.h"  // global names
extern "C" char DAT_143270ca0[];
extern "C" char str_141a0f560[];
extern "C" char off_141a0d8e8[];
extern "C" long long hkClass_ctor(void* a, const void* name, void*, int size, void* p0, int f1, void* enums, int f2, void* members, int one, void* p3, void* p4, int z5, int z6);  // 140ab1660

extern "C" long long sub_1400dfe80() {
    return hkClass_ctor(hkpBridgeAtomsClass, str_hkpBridgeAtoms, 0, 0x18, (void*)0, 0, (void*)0, 0,
                         (void*)off_141a0d8e8, 1, (void*)0, (void*)0, 0, 0);
}
