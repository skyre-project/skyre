// name: hkxSparselyAnimatedBool_RegisterType  // src: GUESS (confidence: medium) (passes "hkxSparselyAnimatedBool" name and size 0x30 to a registration helper; static-init folder)
// sub_1400e2c20: returns sub_140ab1660(type-info record for "hkxSparselyAnimatedBool", size 0x30, ...).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, const char* b, void* c, unsigned d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660
extern "C" char DAT_143271e60[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a15370[];
extern "C" char DAT_141a13aa0[];

extern "C" long long sub_1400e2c20(void) {
    return hkClass_ctor(DAT_143271e60, (const char*)str_hkxSparselyAnimatedBool, hkReferencedObjectClass, 0x30,
                         (void*)0, 0, (void*)0, 0, DAT_141a13aa0, 2, (void*)0, (void*)0, 0, 1);
}
